#include "lifted.h"

void f_416540(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u62100_2 = 0; uint16_t u62300_2 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x416540u);
  /* MOV EAX,dword ptr [ECX + 0x13a] */
  u6800_4 = (uint32_t)(r_ECX + 0x13au);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00416566 */
  if (r_ZF) goto L_416566;
  /* MOV CX,word ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV DX,word ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
L_416554: ; /* CMP word ptr [EAX],DX */
  u17100_2 = M16(r_EAX);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EDX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x0041655f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41655f;
  /* CMP word ptr [EAX + 0x2],CX */
  u6600_4 = (uint32_t)(r_EAX + 0x2u);
  u17100_2 = M16(u6600_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_ECX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JZ 0x0041656b */
  if (r_ZF) goto L_41656b;
L_41655f: ; /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00416554 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416554;
L_416566: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41656b: ; /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041657a */
  if (r_ZF) goto L_41657a;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + 0x5] */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [ECX],EDX */
  ua300_4 = r_EDX;
  W32(r_ECX, ua300_4);
L_41657a: ; /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_416590(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u62100_2 = 0; uint16_t u62300_2 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x416590u);
  /* MOV EAX,dword ptr [ECX + 0x13a] */
  u6800_4 = (uint32_t)(r_ECX + 0x13au);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004165b6 */
  if (r_ZF) goto L_4165b6;
  /* MOV CX,word ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV DX,word ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
L_4165a4: ; /* CMP word ptr [EAX],DX */
  u17100_2 = M16(r_EAX);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EDX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x004165af */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4165af;
  /* CMP word ptr [EAX + 0x2],CX */
  u6600_4 = (uint32_t)(r_EAX + 0x2u);
  u17100_2 = M16(u6600_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_ECX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JZ 0x004165bb */
  if (r_ZF) goto L_4165bb;
L_4165af: ; /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004165a4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4165a4;
L_4165b6: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4165bb: ; /* LEA ECX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_ECX = u7600_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004165cd */
  if (r_ZF) goto L_4165cd;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + 0x5] */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4165cd: ; /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4165e0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4165e0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV ECX,dword ptr [ESI + 0x13a] */
  u6800_4 = (uint32_t)(r_ESI + 0x13au);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041660c */
  if (r_ZF) goto L_41660c;
L_4165ed: ; /* MOV EAX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b0098 */
  r_EDX = 0x5b0098u;
  /* MOV dword ptr [ESI + 0x13a],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x13au);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416602u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESI + 0x13a] */
  u6800_4 = (uint32_t)(r_ESI + 0x13au);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004165ed */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4165ed;
L_41660c: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_416610(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint64_t u60000_8 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x416610u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [EBX + 0x39] */
  u6600_4 = (uint32_t)(r_EBX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH ESI */
  u41500_4 = r_ESI;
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
  /* MOV dword ptr [ESP + 0x14],EBX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004025db */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41662eu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4025db(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* LEA EDX,[ESI + -0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffffu);
  r_EDX = u6600_4;
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41663fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* JLE 0x00416665 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_416665;
  /* MOV EBX,dword ptr [EBX + 0x160] */
  u6800_4 = (uint32_t)(r_EBX + 0x160u);
  u17200_4 = M32(u6800_4);
  r_EBX = u17200_4;
L_41664d: ; /* LEA EAX,[EDI + EBP*0x1] */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_EAX = u6c00_4;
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
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* TEST EAX,EBX */
  ua4600_4 = (uint32_t)(r_EAX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041666d */
  if (r_ZF) goto L_41666d;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041664d */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41664d;
L_416665: ; /* POP EDI */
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41666d: ; /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV dword ptr [EDX + 0x160],EBX */
  u6800_4 = (uint32_t)(r_EDX + 0x160u);
  ua300_4 = r_EBX;
  W32(u6800_4, ua300_4);
  /* LEA EAX,[ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  r_EAX = u6600_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_416690(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x416690u);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* MOV ECX,dword ptr [EAX + 0x160] */
  u6800_4 = (uint32_t)(r_EAX + 0x160u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* NOT EDX */
  r_EDX = (uint32_t)(~r_EDX);
  /* AND ECX,EDX */
  r_ECX = (uint32_t)(r_ECX & r_EDX);
  /* MOV dword ptr [EAX + 0x160],ECX */
  u6800_4 = (uint32_t)(r_EAX + 0x160u);
  ua300_4 = r_ECX;
  W32(u6800_4, ua300_4);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_416750(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint16_t u62100_2 = 0; uint16_t u62300_2 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1200_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x416750u);
  /* SUB ESP,0x20 */
  r_ESP = (uint32_t)(r_ESP - 0x20u);
  /* MOV EDX,dword ptr [0x0060a6a8] */
  r_EDX = M32(0x60a6a8u);
  /* MOV AL,byte ptr [ECX + 0x14b] */
  u6800_4 = (uint32_t)(r_ECX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ECX + 0x13a] */
  u6800_4 = (uint32_t)(r_ECX + 0x13au);
  u17200_4 = M32(u6800_4);
  r_ESI = u17200_4;
  /* MOV dword ptr [0x0060a6a8],EDX */
  W32(0x60a6a8u, r_EDX);
  /* MOV EDX,0x10 */
  r_EDX = 0x10u;
  /* CMP word ptr [ECX + 0x39],DX */
  u6600_4 = (uint32_t)(r_ECX + 0x39u);
  u17100_2 = M16(u6600_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EDX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x24],ECX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* MOV byte ptr [ESP + 0x20],AL */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* MOV dword ptr [ESP + 0x18],0x0 */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = 0x0u;
  W32(u7600_4, ua300_4);
  /* JNZ 0x00416855 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416855;
  /* MOV EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* CMP EAX,0x6 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x6u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x6u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00416844 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_416844;
  /* JMP dword ptr [EAX*0x4 + 0x416b04] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x416b04u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4167a8u: goto L_4167a8; case 0x4167bfu: goto L_4167bf; case 0x4167d1u: goto L_4167d1; case 0x4167edu: goto L_4167ed; case 0x416801u: goto L_416801; case 0x416814u: goto L_416814; case 0x416828u: goto L_416828; default: cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4167a8: ; /* MOV CL,byte ptr [0x0057ce4a] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x57ce4au)) << 0));
  /* MOV byte ptr [ESP + 0x13],CL */
  u7600_4 = (uint32_t)(0x13u + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7600_4, ua100_1);
  /* MOV dword ptr [ESP + 0x14],0xf */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0xfu;
  W32(u7600_4, ua300_4);
  /* JMP 0x00416855 */
  goto L_416855;
L_4167bf: ; /* MOV AL,[0x0057ce67] */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(0x57ce67u)) << 0));
  /* MOV byte ptr [ESP + 0x13],AL */
  u7600_4 = (uint32_t)(0x13u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* MOV dword ptr [ESP + 0x14],EDX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* JMP 0x00416855 */
  goto L_416855;
L_4167d1: ; /* MOV CL,byte ptr [0x0057cedb] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x57cedbu)) << 0));
  /* MOV dword ptr [ESP + 0x18],0x1 */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = 0x1u;
  W32(u7600_4, ua300_4);
  /* MOV byte ptr [ESP + 0x13],CL */
  u7600_4 = (uint32_t)(0x13u + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7600_4, ua100_1);
  /* MOV dword ptr [ESP + 0x14],0x14 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0x14u;
  W32(u7600_4, ua300_4);
  /* JMP 0x00416855 */
  goto L_416855;
L_4167ed: ; /* MOV DL,byte ptr [0x0057ce84] */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(M8(0x57ce84u)) << 0));
  /* MOV byte ptr [ESP + 0x13],DL */
  u7600_4 = (uint32_t)(0x13u + r_ESP);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u7600_4, ua100_1);
  /* MOV dword ptr [ESP + 0x14],0x11 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0x11u;
  W32(u7600_4, ua300_4);
  /* JMP 0x00416855 */
  goto L_416855;
L_416801: ; /* MOV AL,[0x0057cea1] */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(0x57cea1u)) << 0));
  /* MOV byte ptr [ESP + 0x13],AL */
  u7600_4 = (uint32_t)(0x13u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* MOV dword ptr [ESP + 0x14],0x12 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0x12u;
  W32(u7600_4, ua300_4);
  /* JMP 0x00416855 */
  goto L_416855;
L_416814: ; /* MOV CL,byte ptr [0x0057cebe] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x57cebeu)) << 0));
  /* MOV dword ptr [ESP + 0x18],0x1 */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = 0x1u;
  W32(u7600_4, ua300_4);
  /* MOV byte ptr [ESP + 0x13],CL */
  u7600_4 = (uint32_t)(0x13u + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7600_4, ua100_1);
  /* JMP 0x0041684d */
  goto L_41684d;
L_416828: ; /* MOV DL,byte ptr [0x0057cef8] */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(M8(0x57cef8u)) << 0));
  /* MOV dword ptr [ESP + 0x18],0x1 */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = 0x1u;
  W32(u7600_4, ua300_4);
  /* MOV byte ptr [ESP + 0x13],DL */
  u7600_4 = (uint32_t)(0x13u + r_ESP);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u7600_4, ua100_1);
  /* MOV dword ptr [ESP + 0x14],0x15 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0x15u;
  W32(u7600_4, ua300_4);
  /* JMP 0x00416855 */
  goto L_416855;
L_416844: ; /* MOV AL,[0x0057cebe] */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(0x57cebeu)) << 0));
  /* MOV byte ptr [ESP + 0x13],AL */
  u7600_4 = (uint32_t)(0x13u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
L_41684d: ; /* MOV dword ptr [ESP + 0x14],0x13 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0x13u;
  W32(u7600_4, ua300_4);
L_416855: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00416af1 */
  if (r_ZF) goto L_416af1;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EBX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI] */
  u17100_2 = M16(r_ESI);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* IMUL EAX,dword ptr [0x0059f9e0] */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)M32(0x59f9e0u);
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* MOV ECX,dword ptr [0x006163d0] */
  r_ECX = M32(0x6163d0u);
  /* LEA EDX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* MOV AL,byte ptr [ESP + 0x13] */
  u7600_4 = (uint32_t)(0x13u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* LEA EDI,[ECX + EDX*0x2] */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDI = u6c00_4;
  /* MOV DL,byte ptr [EDI + 0x6] */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND DL,0xf */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) & 0xfu)) << 0));
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* MOV byte ptr [ESP + 0x2c],DL */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u7600_4, ua100_1);
  /* MOV byte ptr [ESP + 0x1c],AL */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* CALL 0x005094c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41689cu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5094c0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* CMP EBP,0xf */
  u61b00_4 = r_EBP;
  r_OF = SBORROW32(u61b00_4, 0xfu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xfu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004168a8 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4168a8;
  /* CMP EBP,0x12 */
  u61b00_4 = r_EBP;
  r_OF = SBORROW32(u61b00_4, 0x12u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x12u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004168b2 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4168b2;
L_4168a8: ; /* CMP EBP,0x13 */
  u61b00_4 = r_EBP;
  r_OF = SBORROW32(u61b00_4, 0x13u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x13u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004168ce */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4168ce;
  /* CMP EBP,0x15 */
  u61b00_4 = r_EBP;
  r_OF = SBORROW32(u61b00_4, 0x15u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x15u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x004168ce */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_4168ce;
L_4168b2: ; /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP EBP,0x13 */
  u61b00_4 = r_EBP;
  r_OF = SBORROW32(u61b00_4, 0x13u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x13u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* LEA ECX,[EBP*0x8 + 0x0] */
  u6d00_4 = (uint32_t)(r_EBP * 0x8u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_ECX = u6f00_4;
  /* SETGE BL */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u18900_1) << 0));
  /* SUB ECX,EBP */
  r_ECX = (uint32_t)(r_ECX - r_EBP);
  /* MOV DL,byte ptr [EBP + ECX*0x4 + 0x57cc97] */
  u7a00_4 = (uint32_t)(0x57cc97u + r_EBP);
  u7b00_4 = (uint32_t)(r_ECX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESP + 0x1c],DL */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u7600_4, ua100_1);
L_4168ce: ; /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* MOV dword ptr [ESP + 0x28],EAX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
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
  /* FMUL double ptr [0x0057c4d8] */
  ub1700_10 = (u2d(M64(0x57c4d8u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4168eau);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* AND ECX,0xff */
  r_ECX = (uint32_t)(r_ECX & 0xffu);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* CMP ECX,0x9 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x9u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x9u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV byte ptr [ESP + 0x1c],AL */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* JA 0x00416ac5 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_416ac5;
  /* JMP dword ptr [ECX*0x4 + 0x416b20] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x416b20u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x416909u: goto L_416909; case 0x416971u: goto L_416971; case 0x41699au: goto L_41699a; case 0x416a48u: goto L_416a48; case 0x416a84u: goto L_416a84; case 0x416ac5u: goto L_416ac5; case 0x4169c9u: goto L_4169c9; case 0x4169f2u: goto L_4169f2; case 0x416a1du: goto L_416a1d; default: cpu->ECX = r_ECX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_416909: ; /* MOV DL,byte ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC DL */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) + 0x1u)) << 0));
  /* MOV CL,DL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EDX)) << 0));
  /* CMP CL,AL */
  u62700_1 = ((uint8_t)r_EAX);
  r_CF = (uint8_t)(((uint8_t)r_ECX) < u62700_1);
  /* MOV byte ptr [ESI + 0x4],DL */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* JC 0x00416ac5 */
  if (r_CF) goto L_416ac5;
  /* MOV EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EAX,dword ptr [EAX + 0x13a] */
  u6800_4 = (uint32_t)(r_EAX + 0x13au);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV CX,word ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV DX,word ptr [ESI] */
  u17100_2 = M16(r_ESI);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* JZ 0x00416acd */
  if (r_ZF) goto L_416acd;
L_416934: ; /* CMP word ptr [EAX],DX */
  u17100_2 = M16(r_EAX);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EDX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x0041693f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41693f;
  /* CMP word ptr [EAX + 0x2],CX */
  u6600_4 = (uint32_t)(r_EAX + 0x2u);
  u17100_2 = M16(u6600_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_ECX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JZ 0x0041694c */
  if (r_ZF) goto L_41694c;
L_41693f: ; /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00416acd */
  if (r_ZF) goto L_416acd;
  /* JMP 0x00416934 */
  goto L_416934;
L_41694c: ; /* LEA ECX,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_ECX = u7600_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041695d */
  if (r_ZF) goto L_41695d;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + 0x5] */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [ESP + 0x20],EDX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
L_41695d: ; /* MOV EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00416acd */
  if (r_ZF) goto L_416acd;
  /* MOV ESI,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* JMP 0x00416855 */
  goto L_416855;
L_416971: ; /* MOV DL,byte ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* ADD DL,0x8 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) + 0x8u)) << 0));
  /* MOV CL,DL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EDX)) << 0));
  /* CMP CL,AL */
  u62700_1 = ((uint8_t)r_EAX);
  r_CF = (uint8_t)(((uint8_t)r_ECX) < u62700_1);
  /* MOV byte ptr [ESI + 0x4],DL */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* JC 0x00416ac5 */
  if (r_CF) goto L_416ac5;
  /* MOV AL,byte ptr [EDI + 0x6] */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND AL,0xf3 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xf3u)) << 0));
  /* OR AL,0x3 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x3u)) << 0));
  /* MOV byte ptr [EDI + 0x6],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* MOV ESI,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* JMP 0x00416855 */
  goto L_416855;
L_41699a: ; /* MOV DL,byte ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* ADD DL,0x7 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) + 0x7u)) << 0));
  /* MOV CL,DL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EDX)) << 0));
  /* CMP CL,AL */
  u62700_1 = ((uint8_t)r_EAX);
  r_CF = (uint8_t)(((uint8_t)r_ECX) < u62700_1);
  /* MOV byte ptr [ESI + 0x4],DL */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* JC 0x00416ac5 */
  if (r_CF) goto L_416ac5;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00416a30 */
  if (r_ZF) goto L_416a30;
  /* MOV CL,byte ptr [EDI + 0x6] */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND CL,0xf8 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) & 0xf8u)) << 0));
  /* OR CL,0x8 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) | 0x8u)) << 0));
  /* MOV byte ptr [EDI + 0x6],CL */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* MOV ESI,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* JMP 0x00416855 */
  goto L_416855;
L_4169c9: ; /* MOV DL,byte ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* ADD DL,0x6 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) + 0x6u)) << 0));
  /* MOV CL,DL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EDX)) << 0));
  /* CMP CL,AL */
  u62700_1 = ((uint8_t)r_EAX);
  r_CF = (uint8_t)(((uint8_t)r_ECX) < u62700_1);
  /* MOV byte ptr [ESI + 0x4],DL */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* JC 0x00416ac5 */
  if (r_CF) goto L_416ac5;
  /* MOV AL,byte ptr [EDI + 0x6] */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND AL,0xf9 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xf9u)) << 0));
  /* OR AL,0x9 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x9u)) << 0));
  /* MOV byte ptr [EDI + 0x6],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* MOV ESI,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* JMP 0x00416855 */
  goto L_416855;
L_4169f2: ; /* MOV DL,byte ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* ADD DL,0x3 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) + 0x3u)) << 0));
  /* MOV CL,DL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EDX)) << 0));
  /* CMP CL,AL */
  u62700_1 = ((uint8_t)r_EAX);
  r_CF = (uint8_t)(((uint8_t)r_ECX) < u62700_1);
  /* MOV byte ptr [ESI + 0x4],DL */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* JC 0x00416ac5 */
  if (r_CF) goto L_416ac5;
  /* MOV CL,byte ptr [EDI + 0x6] */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND CL,0xfa */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) & 0xfau)) << 0));
  /* OR CL,0xa */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) | 0xau)) << 0));
  /* MOV byte ptr [EDI + 0x6],CL */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* MOV ESI,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* JMP 0x00416855 */
  goto L_416855;
L_416a1d: ; /* MOV DL,byte ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* ADD DL,0x4 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) + 0x4u)) << 0));
  /* MOV CL,DL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EDX)) << 0));
  /* CMP CL,AL */
  u62700_1 = ((uint8_t)r_EAX);
  r_CF = (uint8_t)(((uint8_t)r_ECX) < u62700_1);
  /* MOV byte ptr [ESI + 0x4],DL */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* JC 0x00416ac5 */
  if (r_CF) goto L_416ac5;
L_416a30: ; /* MOV DL,byte ptr [EDI + 0x6] */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND DL,0xf4 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) & 0xf4u)) << 0));
  /* OR DL,0x4 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) | 0x4u)) << 0));
  /* MOV byte ptr [EDI + 0x6],DL */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* MOV ESI,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* JMP 0x00416855 */
  goto L_416855;
L_416a48: ; /* MOV AL,byte ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ECX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* ADD AL,0x2 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + 0x2u)) << 0));
  /* MOV byte ptr [ESI + 0x4],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND ECX,0xff */
  r_ECX = (uint32_t)(r_ECX & 0xffu);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* SHR EDX,0x1 */
  r_EDX = SHR32(r_EDX, 0x1u);
  /* ADD EDX,ECX */
  r_EDX = (uint32_t)(r_EDX + r_ECX);
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* CMP EAX,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00416ac5 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_416ac5;
  /* MOV AL,byte ptr [EDI + 0x6] */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND AL,0xf6 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xf6u)) << 0));
  /* OR AL,0x6 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x6u)) << 0));
  /* MOV byte ptr [EDI + 0x6],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* MOV ESI,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* JMP 0x00416855 */
  goto L_416855;
L_416a84: ; /* MOV DL,byte ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* ADD DL,0x9 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) + 0x9u)) << 0));
  /* MOV CL,DL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EDX)) << 0));
  /* CMP CL,AL */
  u62700_1 = ((uint8_t)r_EAX);
  r_CF = (uint8_t)(((uint8_t)r_ECX) < u62700_1);
  /* MOV byte ptr [ESI + 0x4],DL */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* JC 0x00416ac5 */
  if (r_CF) goto L_416ac5;
  /* CMP EBP,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EBP - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00416acd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416acd;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00416ab5 */
  if (r_ZF) goto L_416ab5;
  /* MOV CL,byte ptr [EDI + 0x6] */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND CL,0xf9 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) & 0xf9u)) << 0));
  /* OR CL,0x9 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) | 0x9u)) << 0));
  /* MOV byte ptr [EDI + 0x6],CL */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* MOV ESI,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* JMP 0x00416855 */
  goto L_416855;
L_416ab5: ; /* MOV DL,byte ptr [EDI + 0x6] */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND DL,0xf1 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) & 0xf1u)) << 0));
  /* OR DL,0x1 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) | 0x1u)) << 0));
  /* MOV byte ptr [EDI + 0x6],DL */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
L_416ac5: ; /* MOV ESI,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* JMP 0x00416855 */
  goto L_416855;
L_416acd: ; /* AND byte ptr [EDI + 0x6],0xf0 */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0xf0u);
  W8(u6600_4, ua100_1);
  /* MOV EDI,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI] */
  u17100_2 = M16(r_ESI);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* CALL 0x004013c5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416aeau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4013c5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* JMP 0x00416855 */
  goto L_416855;
L_416af1: ; /* MOV EAX,[0x0060a6a8] */
  r_EAX = M32(0x60a6a8u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV [0x0060a6a8],EAX */
  W32(0x60a6a8u, r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x20 */
  r_ESP = (uint32_t)(r_ESP + 0x20u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_416b50(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint16_t u62100_2 = 0; uint16_t u62300_2 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3600_1 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x416b50u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ECX */
  r_EBP = r_ECX;
  /* CMP word ptr [EBP + 0x39],0x17 */
  u6600_4 = (uint32_t)(r_EBP + 0x39u);
  u17100_2 = M16(u6600_4);
  u61800_2 = u17100_2;
  u61a00_2 = (uint16_t)(u61800_2 - 0x17u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x00416d05 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416d05;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [EBP + 0x14b] */
  u6800_4 = (uint32_t)(r_EBP + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JA 0x00416b8d */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_416b8d;
  /* JMP dword ptr [EAX*0x4 + 0x416d0c] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x416d0cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x416b86u: goto L_416b86; case 0x416b7fu: goto L_416b7f; case 0x416b78u: goto L_416b78; case 0x416b8du: goto L_416b8d; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_416b78: ; /* MOV byte ptr [ESP + 0xb],0x2 */
  u7600_4 = (uint32_t)(0xbu + r_ESP);
  ua100_1 = 0x2u;
  W8(u7600_4, ua100_1);
  /* JMP 0x00416b91 */
  goto L_416b91;
L_416b7f: ; /* MOV byte ptr [ESP + 0xb],0x1 */
  u7600_4 = (uint32_t)(0xbu + r_ESP);
  ua100_1 = 0x1u;
  W8(u7600_4, ua100_1);
  /* JMP 0x00416b91 */
  goto L_416b91;
L_416b86: ; /* MOV byte ptr [ESP + 0xb],0xff */
  u7600_4 = (uint32_t)(0xbu + r_ESP);
  ua100_1 = 0xffu;
  W8(u7600_4, ua100_1);
  /* JMP 0x00416b91 */
  goto L_416b91;
L_416b8d: ; /* MOV byte ptr [ESP + 0xb],CL */
  u7600_4 = (uint32_t)(0xbu + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7600_4, ua100_1);
L_416b91: ; /* MOV EAX,dword ptr [EBP + 0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* LEA EDI,[EAX + -0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0xfffffffcu);
  r_EDI = u6600_4;
  /* LEA EDX,[ECX + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
  /* CMP EDI,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x00416d05 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416d05;
  /* MOV ECX,dword ptr [0x0059f9e0] */
  r_ECX = M32(0x59f9e0u);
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
L_416bb2: ; /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00416cee */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_416cee;
  /* CMP EDI,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x00416cee */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416cee;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EBP + 0xd] */
  u6600_4 = (uint32_t)(r_EBP + 0xdu);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
  /* SUB ESI,EDX */
  r_ESI = (uint32_t)(r_ESI - r_EDX);
  /* SUB ESI,0x3 */
  r_ESI = (uint32_t)(r_ESI - 0x3u);
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JG 0x00416cee */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_416cee;
L_416bdc: ; /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00416cdf */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_416cdf;
  /* CMP ESI,dword ptr [0x0059f9dc] */
  u63000_4 = M32(0x59f9dcu);
  r_OF = SBORROW32(r_ESI, u63000_4);
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JGE 0x00416cdf */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416cdf;
  /* MOV EBX,dword ptr [0x006163d0] */
  r_EBX = M32(0x6163d0u);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* IMUL EAX,ESI */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* LEA EDX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* ADD EBX,EAX */
  r_EBX = (uint32_t)(r_EBX + r_EAX);
  /* LEA EAX,[EBX + EDX*0x2] */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_EAX = u6c00_4;
  /* TEST byte ptr [EAX + 0x4],0x6 */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x6u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00416cdd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416cdd;
  /* TEST byte ptr [EAX + 0x5],0x10 */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00416cdd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416cdd;
  /* MOV EAX,[0x005a7148] */
  r_EAX = M32(0x5a7148u);
  /* MOV EDX,dword ptr [0x006163d4] */
  r_EDX = M32(0x6163d4u);
  /* IMUL EAX,ESI */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* LEA EAX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV AL,byte ptr [EDX + EAX*0x2 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EDX);
  u7200_4 = (uint32_t)(r_EAX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,0xf0 */
  r_CF = 0x0u;
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0xf0u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JBE 0x00416cdd */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_416cdd;
  /* MOV DL,byte ptr [ESP + 0x13] */
  u7600_4 = (uint32_t)(0x13u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND AL,0xf */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfu)) << 0));
  /* CMP AL,DL */
  u62700_1 = ((uint8_t)r_EDX);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JZ 0x00416c4b */
  if (r_ZF) goto L_416c4b;
  /* CMP DL,0xff */
  u60f00_1 = ((uint8_t)r_EDX);
  u61100_1 = (uint8_t)(u60f00_1 - 0xffu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00416cdd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416cdd;
L_416c4b: ; /* MOV EAX,dword ptr [EBP + 0x13a] */
  u6800_4 = (uint32_t)(r_EBP + 0x13au);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00416c69 */
  if (r_ZF) goto L_416c69;
L_416c57: ; /* CMP word ptr [EAX],DI */
  u17100_2 = M16(r_EAX);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EDI));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x00416c62 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416c62;
  /* CMP word ptr [EAX + 0x2],SI */
  u6600_4 = (uint32_t)(r_EAX + 0x2u);
  u17100_2 = M16(u6600_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_ESI));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JZ 0x00416cdf */
  if (r_ZF) goto L_416cdf;
L_416c62: ; /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00416c57 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416c57;
L_416c69: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5b0090 */
  r_EDX = 0x5b0090u;
  /* MOV ECX,0xc */
  r_ECX = 0xcu;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416c79u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV word ptr [EAX],DI */
  ua200_2 = ((uint16_t)r_EDI);
  W16(r_EAX, ua200_2);
  /* MOV word ptr [EAX + 0x2],SI */
  u6600_4 = (uint32_t)(r_EAX + 0x2u);
  ua200_2 = ((uint16_t)r_ESI);
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [EAX + 0x4],BL */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EAX + 0x5],BL */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
  /* MOV word ptr [EAX + 0x6],0xffff */
  u6600_4 = (uint32_t)(r_EAX + 0x6u);
  ua200_2 = 0xffffu;
  W16(u6600_4, ua200_2);
  /* MOV ECX,dword ptr [EBP + 0x13a] */
  u6800_4 = (uint32_t)(r_EBP + 0x13au);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* CMP ECX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00416c9b */
  if (r_ZF) goto L_416c9b;
  /* MOV dword ptr [EAX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00416c9e */
  goto L_416c9e;
L_416c9b: ; /* MOV dword ptr [EAX + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
L_416c9e: ; /* MOV dword ptr [EBP + 0x13a],EAX */
  u6800_4 = (uint32_t)(r_EBP + 0x13au);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* IMUL EAX,dword ptr [0x0059f9e0] */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)M32(0x59f9e0u);
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* MOV ECX,dword ptr [0x006163d0] */
  r_ECX = M32(0x6163d0u);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* LEA EDX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* LEA EAX,[ECX + EDX*0x2 + 0x6] */
  u7100_4 = (uint32_t)(0x6u + r_ECX);
  u7200_4 = (uint32_t)(r_EDX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* MOV DL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND DL,0xf1 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) & 0xf1u)) << 0));
  /* OR DL,0x1 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) | 0x1u)) << 0));
  /* MOV byte ptr [EAX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EAX, ua100_1);
  /* MOV ECX,dword ptr [0x0059f9e0] */
  r_ECX = M32(0x59f9e0u);
  /* JMP 0x00416cdf */
  goto L_416cdf;
L_416cdd: ; /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
L_416cdf: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x00416bdc */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_416bdc;
L_416cee: ; /* MOV EAX,dword ptr [EBP + 0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* LEA EDX,[EDX + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EDX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
  /* CMP EDI,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00416bb2 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_416bb2;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_416d05: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_416d20(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7700_4 = 0; uint32_t u7900_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua900_4 = 0; double uab800_10 = 0; double uaf400_10 = 0; double ub1700_10 = 0; double uba900_10 = 0;
  PROF_ENTER(0x416d20u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* MOV AX,word ptr [EDI + 0x39] */
  u6600_4 = (uint32_t)(r_EDI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* TEST byte ptr [EAX + 0x81],0x1 */
  u6800_4 = (uint32_t)(r_EAX + 0x81u);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00416d56 */
  if (r_ZF) goto L_416d56;
  /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004015b9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416d52u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4015b9(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_416d56: ; /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* CMP ESI,0x1b */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x00416d6c */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416d6c;
  /* FLD float ptr [EDI + ESI*0x4 + 0xc6] */
  u7a00_4 = (uint32_t)(0xc6u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x00416d73 */
  goto L_416d73;
L_416d6c: ; /* FLD float ptr [EDI + ESI*0x4 + 0x151] */
  u7a00_4 = (uint32_t)(0x151u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
L_416d73: ; /* FILD dword ptr [ESP + 0x14] */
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
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00416d96 */
  if (r_ZF) goto L_416d96;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  /* FLD double ptr [0x0057c0c0] */
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x57c0c0u)));
L_416d96: ; /* FST float ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7600_4, ua900_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416da2u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FLD float ptr [EDI + 0xc6] */
  u6800_4 = (uint32_t)(r_EDI + 0xc6u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416dafu);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00416e2b */
  if (r_ZF) goto L_416e2b;
  /* CMP ESI,0x1b */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x00416dc1 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416dc1;
  /* FLD float ptr [EDI + ESI*0x4 + 0xc6] */
  u7a00_4 = (uint32_t)(0xc6u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x00416dc8 */
  goto L_416dc8;
L_416dc1: ; /* FLD float ptr [EDI + ESI*0x4 + 0x151] */
  u7a00_4 = (uint32_t)(0x151u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
L_416dc8: ; /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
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
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* TEST AH,0x41 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x41u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00416dfe */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416dfe;
  /* CMP ESI,0x1b */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x00416de3 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416de3;
  /* FLD float ptr [EDI + ESI*0x4 + 0xc6] */
  u7a00_4 = (uint32_t)(0xc6u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x00416dea */
  goto L_416dea;
L_416de3: ; /* FLD float ptr [EDI + ESI*0x4 + 0x151] */
  u7a00_4 = (uint32_t)(0x151u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
L_416dea: ; /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416defu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* SUB EBX,EAX */
  r_EBX = (uint32_t)(r_EBX - r_EAX);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x00402cd9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416dfcu);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402cd9(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* JMP 0x00416e25 */
  goto L_416e25;
L_416dfe: ; /* CMP ESI,0x1b */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x00416e0c */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416e0c;
  /* FLD float ptr [EDI + ESI*0x4 + 0xc6] */
  u7a00_4 = (uint32_t)(0xc6u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x00416e13 */
  goto L_416e13;
L_416e0c: ; /* FLD float ptr [EDI + ESI*0x4 + 0x151] */
  u7a00_4 = (uint32_t)(0x151u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
L_416e13: ; /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416e18u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x00401bf9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416e25u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401bf9(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
L_416e25: ; /* FLD float ptr [ESP + 0x14] */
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
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
L_416e2b: ; /* CMP ESI,0x1b */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JGE 0x00416e48 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416e48;
  /* FSTP float ptr [EDI + ESI*0x4 + 0xc6] */
  u7a00_4 = (uint32_t)(0xc6u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x4u);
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
  /* LEA EAX,[EBP + EBP*0x4] */
  u7700_4 = (uint32_t)(r_EBP * 0x4u);
  u7900_4 = (uint32_t)(r_EBP + u7700_4);
  r_EAX = u7900_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_416e48: ; /* FSTP float ptr [EDI + ESI*0x4 + 0x151] */
  u7a00_4 = (uint32_t)(0x151u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x4u);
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
  /* LEA EAX,[EBP + EBP*0x4] */
  u7700_4 = (uint32_t)(r_EBP * 0x4u);
  u7900_4 = (uint32_t)(r_EBP + u7700_4);
  r_EAX = u7900_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_416e60(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double ua9700_10 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0; double uaf400_10 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x416e60u);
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
  /* MOV EDI,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* CMP EDI,0x1b */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* JGE 0x00416e77 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416e77;
  /* FLD float ptr [ESI + EDI*0x4 + 0x5a] */
  u7100_4 = (uint32_t)(0x5au + r_ESI);
  u7200_4 = (uint32_t)(r_EDI * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7400_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x00416e7e */
  goto L_416e7e;
L_416e77: ; /* FLD float ptr [ESI + EDI*0x4 + 0x13d] */
  u7a00_4 = (uint32_t)(0x13du + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
L_416e7e: ; /* FILD dword ptr [ESP + 0x1c] */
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
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FSTP double ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  uaa00_8 = d2u(r_ST0);
  W64(u7600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FADD double ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  uaa00_8 = M64(u7600_4);
  ua9700_10 = (u2d(uaa00_8));
  r_ST0 = (r_ST0 + ua9700_10);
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00416ea7 */
  if (r_ZF) goto L_416ea7;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  /* FLD double ptr [0x0057c0c0] */
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x57c0c0u)));
L_416ea7: ; /* CMP EDI,0x1b */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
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
  /* JGE 0x00416eb6 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416eb6;
  /* FLD float ptr [ESI + EDI*0x4 + 0x5a] */
  u7100_4 = (uint32_t)(0x5au + r_ESI);
  u7200_4 = (uint32_t)(r_EDI * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7400_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x00416ebd */
  goto L_416ebd;
L_416eb6: ; /* FLD float ptr [ESI + EDI*0x4 + 0x13d] */
  u7a00_4 = (uint32_t)(0x13du + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
L_416ebd: ; /* FLD float ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416ec6u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416ecdu);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00416edc */
  if (r_ZF) goto L_416edc;
  /* PUSH EBX */
  u41500_4 = r_EBX;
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
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402950 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416edcu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402950(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
L_416edc: ; /* CMP EDI,0x1b */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* FLD float ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* JGE 0x00416eeb */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416eeb;
  /* FSTP float ptr [ESI + EDI*0x4 + 0x5a] */
  u7100_4 = (uint32_t)(0x5au + r_ESI);
  u7200_4 = (uint32_t)(r_EDI * 0x4u);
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
  /* JMP 0x00416ef2 */
  goto L_416ef2;
L_416eeb: ; /* FSTP float ptr [ESI + EDI*0x4 + 0x13d] */
  u7a00_4 = (uint32_t)(0x13du + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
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
L_416ef2: ; /* MOV EBX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00416f94 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_416f94;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f04u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x17 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x17u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00416f1c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416f1c;
  /* FLD double ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u7600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x35 */
  r_ECX = 0x35u;
  /* FSTP float ptr [ESP] */
  ua900_4 = f2u((float)(r_ST0));
  W32(r_ESP, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x00402824 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f1cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_402824(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_416f1c: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f22u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x10 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x10u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00416f64 */
  if (r_ZF) goto L_416f64;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f2eu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x13 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x13u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00416f64 */
  if (r_ZF) goto L_416f64;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f3au);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x69 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x69u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00416f64 */
  if (r_ZF) goto L_416f64;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f46u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x6a */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6au);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00416f64 */
  if (r_ZF) goto L_416f64;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f52u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x6b */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6bu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00416f64 */
  if (r_ZF) goto L_416f64;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f5eu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x6c */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6cu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00416f94 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416f94;
L_416f64: ; /* FLD double ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u7600_4);
  r_ST0 = (u2d(uaa00_8));
  /* MOV ECX,0x31 */
  r_ECX = 0x31u;
  /* FSTP float ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7600_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* MOV ESI,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402824 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f7bu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_402824(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA ECX,[EDI + EDI*0x4] */
  u6a00_4 = (uint32_t)(r_EDI * 0x4u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV AL,byte ptr [EDI + ECX*0x2 + 0x595eac] */
  u7a00_4 = (uint32_t)(0x595eacu + r_EDI);
  u7b00_4 = (uint32_t)(r_ECX * 0x2u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00416f94 */
  if (r_ZF) goto L_416f94;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xc1 */
  r_ECX = 0xc1u;
  /* CALL 0x00402824 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f94u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402824(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_416f94: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_416e6f(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double ua9700_10 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0; double uaf400_10 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x416e6fu);
  /* JGE 0x00416e77 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416e77;
  /* FLD float ptr [ESI + EDI*0x4 + 0x5a] */
  u7100_4 = (uint32_t)(0x5au + r_ESI);
  u7200_4 = (uint32_t)(r_EDI * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7400_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x00416e7e */
  goto L_416e7e;
L_416e77: ; /* FLD float ptr [ESI + EDI*0x4 + 0x13d] */
  u7a00_4 = (uint32_t)(0x13du + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
L_416e7e: ; /* FILD dword ptr [ESP + 0x1c] */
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
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FSTP double ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  uaa00_8 = d2u(r_ST0);
  W64(u7600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FADD double ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  uaa00_8 = M64(u7600_4);
  ua9700_10 = (u2d(uaa00_8));
  r_ST0 = (r_ST0 + ua9700_10);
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00416ea7 */
  if (r_ZF) goto L_416ea7;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  /* FLD double ptr [0x0057c0c0] */
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x57c0c0u)));
L_416ea7: ; /* CMP EDI,0x1b */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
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
  /* JGE 0x00416eb6 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416eb6;
  /* FLD float ptr [ESI + EDI*0x4 + 0x5a] */
  u7100_4 = (uint32_t)(0x5au + r_ESI);
  u7200_4 = (uint32_t)(r_EDI * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7400_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x00416ebd */
  goto L_416ebd;
L_416eb6: ; /* FLD float ptr [ESI + EDI*0x4 + 0x13d] */
  u7a00_4 = (uint32_t)(0x13du + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
L_416ebd: ; /* FLD float ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416ec6u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416ecdu);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00416edc */
  if (r_ZF) goto L_416edc;
  /* PUSH EBX */
  u41500_4 = r_EBX;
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
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402950 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416edcu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402950(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
L_416edc: ; /* CMP EDI,0x1b */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* FLD float ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* JGE 0x00416eeb */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_416eeb;
  /* FSTP float ptr [ESI + EDI*0x4 + 0x5a] */
  u7100_4 = (uint32_t)(0x5au + r_ESI);
  u7200_4 = (uint32_t)(r_EDI * 0x4u);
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
  /* JMP 0x00416ef2 */
  goto L_416ef2;
L_416eeb: ; /* FSTP float ptr [ESI + EDI*0x4 + 0x13d] */
  u7a00_4 = (uint32_t)(0x13du + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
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
L_416ef2: ; /* MOV EBX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00416f94 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_416f94;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f04u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x17 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x17u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00416f1c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416f1c;
  /* FLD double ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u7600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x35 */
  r_ECX = 0x35u;
  /* FSTP float ptr [ESP] */
  ua900_4 = f2u((float)(r_ST0));
  W32(r_ESP, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x00402824 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f1cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_402824(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_416f1c: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f22u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x10 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x10u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00416f64 */
  if (r_ZF) goto L_416f64;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f2eu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x13 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x13u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00416f64 */
  if (r_ZF) goto L_416f64;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f3au);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x69 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x69u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00416f64 */
  if (r_ZF) goto L_416f64;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f46u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x6a */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6au);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00416f64 */
  if (r_ZF) goto L_416f64;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f52u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x6b */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6bu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00416f64 */
  if (r_ZF) goto L_416f64;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f5eu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x6c */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6cu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00416f94 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416f94;
L_416f64: ; /* FLD double ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u7600_4);
  r_ST0 = (u2d(uaa00_8));
  /* MOV ECX,0x31 */
  r_ECX = 0x31u;
  /* FSTP float ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7600_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* MOV ESI,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402824 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f7bu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_402824(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA ECX,[EDI + EDI*0x4] */
  u6a00_4 = (uint32_t)(r_EDI * 0x4u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV AL,byte ptr [EDI + ECX*0x2 + 0x595eac] */
  u7a00_4 = (uint32_t)(0x595eacu + r_EDI);
  u7b00_4 = (uint32_t)(r_ECX * 0x2u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00416f94 */
  if (r_ZF) goto L_416f94;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xc1 */
  r_ECX = 0xc1u;
  /* CALL 0x00402824 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x416f94u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402824(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_416f94: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_416fa0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint8_t u4aa00_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint8_t u4c800_1 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9a800_4 = 0; uint8_t u9a900_1 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x416fa0u);
  /* SUB ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP - 0x1cu);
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
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* MOV ECX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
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
  /* MOV dword ptr [ESP + 0x20],EDX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* JNZ 0x00416fd1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416fd1;
  /* MOV ESI,dword ptr [0x005f21b0] */
  r_ESI = M32(0x5f21b0u);
  /* MOV ESI,dword ptr [ESI + 0x108] */
  u6800_4 = (uint32_t)(r_ESI + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ESI = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [EDX + 0x39] */
  u6600_4 = (uint32_t)(r_EDX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EAX,dword ptr [ESI + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV AL,byte ptr [EAX + 0x7c] */
  u6600_4 = (uint32_t)(r_EAX + 0x7cu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP 0x00416fe9 */
  goto L_416fe9;
L_416fd1: ; /* MOV ESI,dword ptr [0x005f21b0] */
  r_ESI = M32(0x5f21b0u);
  /* MOV ESI,dword ptr [ESI + 0x108] */
  u6800_4 = (uint32_t)(r_ESI + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ESI = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [EDX + 0x39] */
  u6600_4 = (uint32_t)(r_EDX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EAX,dword ptr [ESI + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV AL,byte ptr [EAX + 0x7d] */
  u6600_4 = (uint32_t)(r_EAX + 0x7du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
L_416fe9: ; /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x28],EAX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JNZ 0x00416ffe */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416ffe;
  /* MOV ESI,dword ptr [EDX + 0x13e] */
  u6800_4 = (uint32_t)(r_EDX + 0x13eu);
  u17200_4 = M32(u6800_4);
  r_ESI = u17200_4;
  /* JMP 0x00417004 */
  goto L_417004;
L_416ffe: ; /* MOV ESI,dword ptr [EDX + 0x142] */
  u6800_4 = (uint32_t)(r_EDX + 0x142u);
  u17200_4 = M32(u6800_4);
  r_ESI = u17200_4;
L_417004: ; /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x24],EDI */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* JLE 0x00417165 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_417165;
  /* MOV EBP,0x1 */
  r_EBP = 0x1u;
  /* SUB EBP,ESI */
  r_EBP = (uint32_t)(r_EBP - r_ESI);
L_417017: ; /* CMP EDI,dword ptr [ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_EDI, u63000_4);
  u63200_4 = (uint32_t)(r_EDI - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JGE 0x00417189 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_417189;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV CL,AL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EAX)) << 0));
  /* AND CL,0x7 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) & 0x7u)) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_ECX) == 0x0u);
  /* MOV byte ptr [ESP + 0x10],CL */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7600_4, ua100_1);
  /* JZ 0x00417050 */
  if (r_ZF) goto L_417050;
  /* CMP CL,0x5 */
  u60f00_1 = ((uint8_t)r_ECX);
  r_CF = (uint8_t)(u60f00_1 < 0x5u);
  /* JNC 0x0041714b */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_41714b;
  /* MOV EBX,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0xff */
  r_ECX = (uint32_t)(r_ECX & 0xffu);
  /* SHR ECX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* CMP ECX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0041714b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41714b;
L_417050: ; /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* AND EBX,0xff */
  r_EBX = (uint32_t)(r_EBX & 0xffu);
  /* MOV ECX,0x5 */
  r_ECX = 0x5u;
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* MOV EBX,dword ptr [ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* SUB EBX,EDI */
  r_EBX = (uint32_t)(r_EBX - r_EDI);
  /* CMP EBX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EBX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041706d */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41706d;
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
L_41706d: ; /* MOV CL,byte ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* ADD AL,BL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + ((uint8_t)r_EBX))) << 0));
  /* AND AL,0x7 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0x7u)) << 0));
  /* SHL CL,0x3 */
  u9a800_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(SHL8(((uint8_t)r_ECX), u9a800_4)) << 0));
  /* OR AL,CL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_ECX))) << 0));
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV byte ptr [ESI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ESI, ua100_1);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ESI + EBP*0x1] */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* ADD EDI,EBX */
  r_EDI = (uint32_t)(r_EDI + r_EBX);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETZ CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* LEA EAX,[ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  r_EAX = u7600_4;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* CALL 0x00401037 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4170abu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401037(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417147 */
  if (r_ZF) goto L_417147;
  /* MOV AL,byte ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  r_CF = 0x0u;
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JBE 0x004170f1 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_4170f1;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SHR EAX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
  /* IMUL EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u17200_4 = M32(u7600_4);
  u74c00_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* MOV ECX,dword ptr [0x006163d0] */
  r_ECX = M32(0x6163d0u);
  /* LEA EDX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* LEA ECX,[ECX + EDX*0x2] */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x005096f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4170f1u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5096f0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4170f1: ; /* MOV DL,byte ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* ADD BL,DL */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) + ((uint8_t)r_EDX))) << 0));
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* AND EDX,0x3 */
  r_EDX = (uint32_t)(r_EDX & 0x3u);
  /* SHR EAX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* AND EBX,0xff */
  r_EBX = (uint32_t)(r_EBX & 0xffu);
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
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
  /* MOV EAX,dword ptr [ESP + 0x44] */
  u7600_4 = (uint32_t)(0x44u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOVSX EDX,word ptr [EAX + ECX*0x2 + 0x595ead] */
  u7a00_4 = (uint32_t)(0x595eadu + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x2u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17100_2 = M16(u7d00_4);
  r_EDX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
  /* IMUL EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u17200_4 = M32(u7600_4);
  u74c00_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* MOV ECX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* LEA ECX,[EDX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x00509a00 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417147u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_509a00(cpu); r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_417147: ; /* MOV EDX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
L_41714b: ; /* MOV EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x24],EAX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x00417017 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_417017;
  /* MOV ECX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
L_417165: ; /* CMP EDI,dword ptr [ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_EDI, u63000_4);
  u63200_4 = (uint32_t)(r_EDI - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JGE 0x00417189 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_417189;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00417182 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417182;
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
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV byte ptr [EDX + 0x147],0x1 */
  u6800_4 = (uint32_t)(r_EDX + 0x147u);
  ua100_1 = 0x1u;
  W8(u6800_4, ua100_1);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_417182: ; /* MOV byte ptr [EDX + 0x146],0x1 */
  u6800_4 = (uint32_t)(r_EDX + 0x146u);
  ua100_1 = 0x1u;
  W8(u6800_4, ua100_1);
L_417189: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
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
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4171a0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4171a0u);
  /* SUB ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP - 0x1cu);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* MOV dword ptr [ESP + 0x8],EBX */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* JNZ 0x004171cd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4171cd;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [EBX + 0x39] */
  u6600_4 = (uint32_t)(r_EBX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV AL,byte ptr [EAX + 0x7c] */
  u6600_4 = (uint32_t)(r_EAX + 0x7cu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP 0x004171e7 */
  goto L_4171e7;
L_4171cd: ; /* MOV EDX,dword ptr [0x005f21b0] */
  r_EDX = M32(0x5f21b0u);
  /* MOV EAX,dword ptr [EDX + 0x108] */
  u6800_4 = (uint32_t)(r_EDX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [EBX + 0x39] */
  u6600_4 = (uint32_t)(r_EBX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,dword ptr [EAX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ECX + 0x7d] */
  u6600_4 = (uint32_t)(r_ECX + 0x7du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
L_4171e7: ; /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* JNZ 0x004171ff */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4171ff;
  /* MOV ECX,dword ptr [EBX + 0x13e] */
  u6800_4 = (uint32_t)(r_EBX + 0x13eu);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* JMP 0x00417205 */
  goto L_417205;
L_4171ff: ; /* MOV ECX,dword ptr [EBX + 0x142] */
  u6800_4 = (uint32_t)(r_EBX + 0x142u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
L_417205: ; /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x20],EAX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x0041735f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41735f;
  /* LEA ESI,[EAX + ECX*0x1] */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV dword ptr [ESP + 0x28],EAX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_417225: ; /* CMP EDX,dword ptr [ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_EDX, u63000_4);
  u63200_4 = (uint32_t)(r_EDX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JGE 0x0041735a */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_41735a;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV CL,AL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EAX)) << 0));
  /* AND CL,0x7 */
  r_CF = 0x0u;
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) & 0x7u)) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_ECX) == 0x0u);
  /* MOV byte ptr [ESP + 0x34],CL */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7600_4, ua100_1);
  /* JBE 0x00417348 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_417348;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0xff */
  r_ECX = (uint32_t)(r_ECX & 0xffu);
  /* SHR ECX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00417348 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417348;
  /* MOV EBX,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* AND EBX,0xff */
  r_EBX = (uint32_t)(r_EBX & 0xffu);
  /* CMP EBP,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EBP, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBP - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x00417265 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_417265;
  /* MOV EBX,EBP */
  r_EBX = r_EBP;
L_417265: ; /* MOV CL,AL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EAX)) << 0));
  /* SUB CL,BL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) - ((uint8_t)r_EBX))) << 0));
  /* XOR CL,AL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) ^ ((uint8_t)r_EAX))) << 0));
  /* AND CL,0x7 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) & 0x7u)) << 0));
  /* XOR CL,AL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) ^ ((uint8_t)r_EAX))) << 0));
  /* ADD EDX,EBX */
  r_EDX = (uint32_t)(r_EDX + r_EBX);
  /* MOV dword ptr [ESP + 0x20],EDX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* MOV EDX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV byte ptr [ESI],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_ESI, ua100_1);
  /* MOV ECX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* ADD EDX,ESI */
  r_EDX = (uint32_t)(r_EDX + r_ESI);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB EBP,EBX */
  r_EBP = (uint32_t)(r_EBP - r_EBX);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SETZ AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  r_ECX = u7600_4;
  /* LEA EDX,[ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  r_EDX = u7600_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00401037 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4172acu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401037(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417340 */
  if (r_ZF) goto L_417340;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SHR EAX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
  /* IMUL EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u17200_4 = M32(u7600_4);
  u74c00_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* MOV ECX,dword ptr [0x006163d0] */
  r_ECX = M32(0x6163d0u);
  /* LEA EDX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* LEA ECX,[ECX + EDX*0x2] */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x005096f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4172eau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5096f0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* SUB byte ptr [ESP + 0x34],BL */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua100_1 = M8(u7600_4);
  ua100_1 = (uint8_t)(ua100_1 - ((uint8_t)r_EBX));
  W8(u7600_4, ua100_1);
  ua100_1 = M8(u7600_4);
  r_ZF = (uint8_t)(ua100_1 == 0x0u);
  /* JZ 0x00417340 */
  if (r_ZF) goto L_417340;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* AND EDX,0xff */
  r_EDX = (uint32_t)(r_EDX & 0xffu);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SHR EAX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[EDI + EDI*0x4] */
  u6a00_4 = (uint32_t)(r_EDI * 0x4u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_EDX = u6c00_4;
  /* MOVSX EAX,word ptr [EDI + EDX*0x2 + 0x595ead] */
  u7a00_4 = (uint32_t)(0x595eadu + r_EDI);
  u7b00_4 = (uint32_t)(r_EDX * 0x2u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17100_2 = M16(u7d00_4);
  r_EAX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV EDX,dword ptr [0x006163d0] */
  r_EDX = M32(0x6163d0u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
  /* IMUL EAX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u17200_4 = M32(u7600_4);
  u74c00_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* LEA ECX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* LEA ECX,[EDX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x00509a00 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417340u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_509a00(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_417340: ; /* MOV EDX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_417348: ; /* MOV EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x24],EAX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JGE 0x00417225 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_417225;
L_41735a: ; /* MOV ESI,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_41735f: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* JNZ 0x00417375 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417375;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV byte ptr [EBX + 0x147],0x0 */
  u6800_4 = (uint32_t)(r_EBX + 0x147u);
  ua100_1 = 0x0u;
  W8(u6800_4, ua100_1);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_417375: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV byte ptr [EBX + 0x146],0x0 */
  u6800_4 = (uint32_t)(r_EBX + 0x146u);
  ua100_1 = 0x0u;
  W8(u6800_4, ua100_1);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_417365(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0;
  PROF_ENTER(0x417365u);
  /* MOV byte ptr [EBX + 0x147],0x0 */
  u6800_4 = (uint32_t)(r_EBX + 0x147u);
  ua100_1 = 0x0u;
  W8(u6800_4, ua100_1);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_417372(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x417372u);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_417390(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18300_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint8_t ua3600_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x417390u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* TEST EBP,EBP */
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x004173b4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4173b4;
  /* MOV EDX,dword ptr [0x005f21b0] */
  r_EDX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [EDX + 0x108] */
  u6800_4 = (uint32_t)(r_EDX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ECX + 0x39] */
  u6600_4 = (uint32_t)(r_ECX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV AL,byte ptr [EAX + 0x7c] */
  u6600_4 = (uint32_t)(r_EAX + 0x7cu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP 0x004173cd */
  goto L_4173cd;
L_4173b4: ; /* MOV EAX,[0x005f21b0] */
  r_EAX = M32(0x5f21b0u);
  /* MOV EAX,dword ptr [EAX + 0x108] */
  u6800_4 = (uint32_t)(r_EAX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ECX + 0x39] */
  u6600_4 = (uint32_t)(r_ECX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EDX,dword ptr [EAX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [EDX + 0x7d] */
  u6600_4 = (uint32_t)(r_EDX + 0x7du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
L_4173cd: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* TEST EBP,EBP */
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x004173e0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4173e0;
  /* MOV EBX,dword ptr [ECX + 0x13e] */
  u6800_4 = (uint32_t)(r_ECX + 0x13eu);
  u17200_4 = M32(u6800_4);
  r_EBX = u17200_4;
  /* JMP 0x004173e6 */
  goto L_4173e6;
L_4173e0: ; /* MOV EBX,dword ptr [ECX + 0x142] */
  u6800_4 = (uint32_t)(r_ECX + 0x142u);
  u17200_4 = M32(u6800_4);
  r_EBX = u17200_4;
L_4173e6: ; /* MOV EDI,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* LEA ESI,[EAX + -0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  r_ESI = u6600_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JL 0x00417416 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_417416;
L_4173f3: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + EBX*0x1] */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,0x7 */
  r_CF = 0x0u;
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x7u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JBE 0x0041740f */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_41740f;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* SHR EBP,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_EBP = SHR32(r_EBP, ua1b00_4);
  /* CMP EBP,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBP - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0041740f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41740f;
  /* AND EAX,0x7 */
  r_EAX = (uint32_t)(r_EAX & 0x7u);
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
L_41740f: ; /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  r_SF = (uint8_t)((int32_t)r_ESI < (int32_t)0x0u);
  /* JNS 0x004173f3 */
  u18300_1 = (uint8_t)(!r_SF);
  if (u18300_1) goto L_4173f3;
  /* MOV EBP,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
L_417416: ; /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EDX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JLE 0x0041742f */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41742f;
  /* SUB EDX,EAX */
  r_EDX = (uint32_t)(r_EDX - r_EAX);
  /* PUSH EDX */
  u41500_4 = r_EDX;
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
  /* CALL 0x00401bf9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41742au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401bf9(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41742f: ; /* JGE 0x0041743b */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_41743b;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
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
  /* CALL 0x00402cd9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41743bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402cd9(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41743b: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_417440(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x417440u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417447u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* CMP EAX,0x10 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004174dd */
  if (r_ZF) goto L_4174dd;
  /* CMP EAX,0x13 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x13u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004174b7 */
  if (r_ZF) goto L_4174b7;
  /* CMP EAX,0x17 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x17u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00417473 */
  if (r_ZF) goto L_417473;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* CALL 0x00402969 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417471u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402969(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_417473: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + 0x14b] */
  u6800_4 = (uint32_t)(r_ESI + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0041753e */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_41753e;
  /* JMP dword ptr [EAX*0x4 + 0x417544] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x417544u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4174acu: goto L_4174ac; case 0x41748bu: goto L_41748b; case 0x417496u: goto L_417496; case 0x4174a1u: goto L_4174a1; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_41748b: ; /* MOV ECX,0x7d9 */
  r_ECX = 0x7d9u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_417496: ; /* MOV ECX,0x7da */
  r_ECX = 0x7dau;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_4174a1: ; /* MOV ECX,0x7de */
  r_ECX = 0x7deu;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_4174ac: ; /* MOV ECX,0x7df */
  r_ECX = 0x7dfu;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_4174b7: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + 0x14b] */
  u6800_4 = (uint32_t)(r_ESI + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SUB EAX,0x0 */
  r_EAX = (uint32_t)(r_EAX - 0x0u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x004174d2 */
  if (r_ZF) goto L_4174d2;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0041753e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41753e;
  /* MOV ECX,0x7d8 */
  r_ECX = 0x7d8u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_4174d2: ; /* MOV ECX,0x7d7 */
  r_ECX = 0x7d7u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_4174dd: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + 0x14b] */
  u6800_4 = (uint32_t)(r_ESI + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EAX,0x6 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x6u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x6u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0041753e */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_41753e;
  /* JMP dword ptr [EAX*0x4 + 0x417554] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x417554u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4174f1u: goto L_4174f1; case 0x4174fcu: goto L_4174fc; case 0x417507u: goto L_417507; case 0x417512u: goto L_417512; case 0x41751du: goto L_41751d; case 0x417528u: goto L_417528; case 0x417533u: goto L_417533; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4174f1: ; /* MOV ECX,0x7d0 */
  r_ECX = 0x7d0u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_4174fc: ; /* MOV ECX,0x7d1 */
  r_ECX = 0x7d1u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_417507: ; /* MOV ECX,0x7d2 */
  r_ECX = 0x7d2u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_417512: ; /* MOV ECX,0x7d3 */
  r_ECX = 0x7d3u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_41751d: ; /* MOV ECX,0x7d4 */
  r_ECX = 0x7d4u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_417528: ; /* MOV ECX,0x7d5 */
  r_ECX = 0x7d5u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_417533: ; /* MOV ECX,0x7d6 */
  r_ECX = 0x7d6u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_41753e: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_417475(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x417475u);
  /* MOV AL,byte ptr [ESI + 0x14b] */
  u6800_4 = (uint32_t)(r_ESI + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0041753e */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_41753e;
  /* JMP dword ptr [EAX*0x4 + 0x417544] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x417544u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4174acu: goto L_4174ac; case 0x41748bu: goto L_41748b; case 0x417496u: goto L_417496; case 0x4174a1u: goto L_4174a1; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_41748b: ; /* MOV ECX,0x7d9 */
  r_ECX = 0x7d9u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_417496: ; /* MOV ECX,0x7da */
  r_ECX = 0x7dau;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_4174a1: ; /* MOV ECX,0x7de */
  r_ECX = 0x7deu;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_4174ac: ; /* MOV ECX,0x7df */
  r_ECX = 0x7dfu;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f1f40 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f1f40(cpu); return; }
L_41753e: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_417570(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double ua9500_10 = 0; double ua9700_10 = 0; double uab200_10 = 0; double uab600_10 = 0; double uac300_10 = 0; double uaf400_10 = 0; double ub1700_10 = 0; double ub7d00_10 = 0; double uba900_10 = 0;
  PROF_ENTER(0x417570u);
  /* SUB ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP - 0x18u);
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
  /* MOV byte ptr [ESI + 0x2e],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* MOV EAX,[0x005f14dc] */
  r_EAX = M32(0x5f14dcu);
  /* ADD EAX,-0x48 */
  r_EAX = (uint32_t)(r_EAX + 0xffffffb8u);
  /* CMP EAX,0x9 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x9u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x9u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JA 0x00417902 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_417902;
  /* JMP dword ptr [EAX*0x4 + 0x41790c] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x41790cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x417594u: goto L_417594; case 0x417678u: goto L_417678; case 0x41775au: goto L_41775a; case 0x4177acu: goto L_4177ac; case 0x417892u: goto L_417892; case 0x4175aau: goto L_4175aa; case 0x4178d4u: goto L_4178d4; default: cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_417594: ; /* MOV AL,byte ptr [ESI + 0x3d] */
  u6600_4 = (uint32_t)(r_ESI + 0x3du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00417902 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417902;
L_41759f: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV byte ptr [ESI + 0x2e],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4175aa: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4175b1u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x73] */
  u6600_4 = (uint32_t)(r_EAX + 0x73u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV dword ptr [ESP + 0x10],ECX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
L_4175d4: ; /* MOV CL,byte ptr [ESI + EAX*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_ESI);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x004175e0 */
  if (r_ZF) goto L_4175e0;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
L_4175e0: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004175d4 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4175d4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00417623 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_417623;
L_4175ec: ; /* LEA EBP,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EBP = u6600_4;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_4175f3: ; /* MOV CL,byte ptr [ESI + EDI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00417603 */
  if (r_ZF) goto L_417603;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041764e */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41764e;
L_417603: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,0x3 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004175f3 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4175f3;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
L_41760c: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00401690 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417613u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401690(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* JL 0x004175ec */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4175ec;
L_417623: ; /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JZ 0x00417902 */
  if (r_ZF) goto L_417902;
  /* MOV AL,byte ptr [ESI + 0x157] */
  u6800_4 = (uint32_t)(r_ESI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00417667 */
  if (r_ZF) goto L_417667;
  /* PUSH 0x3f800000 */
  u84f00_4 = 0x3f800000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004ec7b0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417644u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ec7b0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV byte ptr [ESI + 0x2e],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41764e: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417654u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EAX,dword ptr [EAX + ECX*0x8 + 0x586d9d] */
  u7a00_4 = (uint32_t)(0x586d9du + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_EAX = u17200_4;
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* JMP 0x0041760c */
  goto L_41760c;
L_417667: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004ec7b0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41766eu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ec7b0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV byte ptr [ESI + 0x2e],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_417678: ; /* MOV AL,byte ptr [ESI + 0x3d] */
  u6600_4 = (uint32_t)(r_ESI + 0x3du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00417902 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417902;
  /* FLD float ptr [ESI + 0x1f8] */
  u6800_4 = (uint32_t)(r_ESI + 0x1f8u);
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
  /* FLD float ptr [ESI + 0x228] */
  u6800_4 = (uint32_t)(r_ESI + 0x228u);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
  /* FADD float ptr [ESI + 0x218] */
  u6800_4 = (uint32_t)(r_ESI + 0x218u);
  ua900_4 = M32(u6800_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* FADD float ptr [ESI + 0x208] */
  u6800_4 = (uint32_t)(r_ESI + 0x208u);
  ua900_4 = M32(u6800_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* FCHS */
  r_ST0 = (-r_ST0);
  /* FLD ST1 */
  uaf400_10 = r_ST1;
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = uaf400_10;
  /* FCOMP float ptr [0x0057c244] */
  uab600_10 = (u2f(M32(0x57c244u)));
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
  /* JNZ 0x004178fe */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4178fe;
  /* FLD float ptr [0x0057c244] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c244u)));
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
  /* TEST AH,0x41 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x41u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x004176c7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4176c7;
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
L_4176c7: ; /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FDIV ST0,ST1 */
  r_ST0 = (r_ST0 / r_ST1);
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
  /* FCOM float ptr [0x0057c244] */
  uab200_10 = (u2f(M32(0x57c244u)));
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
  /* FSUB double ptr [0x0057c3b8] */
  ub7d00_10 = (u2d(M64(0x57c3b8u)));
  r_ST0 = (r_ST0 - ub7d00_10);
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* TEST AH,0x41 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x41u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x004176f0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4176f0;
  /* FMUL double ptr [0x0057c508] */
  ub1700_10 = (u2d(M64(0x57c508u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FADD double ptr [0x0057c4f8] */
  ua9700_10 = (u2d(M64(0x57c4f8u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* JMP 0x004176fc */
  goto L_4176fc;
L_4176f0: ; /* FADD double ptr [0x0057c3b8] */
  ua9700_10 = (u2d(M64(0x57c3b8u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* FMUL double ptr [0x0057c4f8] */
  ub1700_10 = (u2d(M64(0x57c4f8u)));
  r_ST0 = (r_ST0 * ub1700_10);
L_4176fc: ; /* FSTP float ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7600_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0041772d */
  if (r_ZF) goto L_41772d;
  /* MOV dword ptr [ESP + 0xc],0x0 */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = 0x0u;
  W32(u7600_4, ua300_4);
  /* MOV EDX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004ec7b0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417723u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4ec7b0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV byte ptr [ESI + 0x2e],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41772d: ; /* FLD float ptr [ESP + 0xc] */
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
  /* FCOMP float ptr [0x0057c244] */
  uab600_10 = (u2f(M32(0x57c244u)));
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
  /* JNZ 0x00417746 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417746;
  /* MOV dword ptr [ESP + 0xc],0x3f800000 */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = 0x3f800000u;
  W32(u7600_4, ua300_4);
L_417746: ; /* MOV EDX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004ec7b0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417750u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4ec7b0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV byte ptr [ESI + 0x2e],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41775a: ; /* MOV AL,byte ptr [ESI + 0x3d] */
  u6600_4 = (uint32_t)(r_ESI + 0x3du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00417902 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417902;
  /* LEA EAX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040178f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417782u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_40178f(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041759f */
  if (r_ZF) goto L_41759f;
  /* MOV EBP,0x1 */
  r_EBP = 0x1u;
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0xc],EAX */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JG 0x0041779f */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_41779f;
  /* MOV dword ptr [ESP + 0xc],EBP */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
L_41779f: ; /* FILD dword ptr [ESP + 0x10] */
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
  /* FIDIV dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = M32(u7600_4);
  uac300_10 = ((double)(int32_t)ua300_4);
  r_ST0 = (r_ST0 / uac300_10);
  /* JMP 0x0041787a */
  goto L_41787a;
L_4177ac: ; /* MOV AL,byte ptr [ESI + 0x3d] */
  u6600_4 = (uint32_t)(r_ESI + 0x3du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00417902 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417902;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR EAX,EAX */
  /* MOV EAX,[0x005f21b0] */
  r_EAX = M32(0x5f21b0u);
  /* MOV ECX,dword ptr [EAX + 0x108] */
  u6800_4 = (uint32_t)(r_EAX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV EBP,0x1 */
  r_EBP = 0x1u;
  /* MOV EDX,dword ptr [ECX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* MOV AL,byte ptr [EDX + 0x6d] */
  u6600_4 = (uint32_t)(r_EDX + 0x6du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00417839 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_417839;
  /* CMP byte ptr [ESI + 0x19c],0xff */
  u6800_4 = (uint32_t)(r_ESI + 0x19cu);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0xffu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004177ed */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4177ed;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00401cc6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4177edu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401cc6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
L_4177ed: ; /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOVSX ECX,byte ptr [ESI + 0x19c] */
  u6800_4 = (uint32_t)(r_ESI + 0x19cu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* MOV dword ptr [ESP + 0x20],ECX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0xc],EDI */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* JG 0x00417804 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_417804;
  /* MOV dword ptr [ESP + 0xc],EBP */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
L_417804: ; /* FILD dword ptr [ESP + 0x20] */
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
  /* FIDIV dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = M32(u7600_4);
  uac300_10 = ((double)(int32_t)ua300_4);
  r_ST0 = (r_ST0 / uac300_10);
  /* FST float ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7600_4, ua900_4);
  /* FCOMP float ptr [0x0057c244] */
  uab600_10 = (u2f(M32(0x57c244u)));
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
  /* JNZ 0x00417825 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417825;
  /* MOV dword ptr [ESP + 0xc],0x3f800000 */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = 0x3f800000u;
  W32(u7600_4, ua300_4);
L_417825: ; /* MOV EDX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004ec7b0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41782fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4ec7b0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV byte ptr [ESI + 0x2e],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_417839: ; /* LEA EAX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV byte ptr [ESI + 0x2e],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* CALL 0x0040178f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41785au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_40178f(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041759f */
  if (r_ZF) goto L_41759f;
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0xc],EAX */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JG 0x00417872 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_417872;
  /* MOV dword ptr [ESP + 0xc],EBP */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
L_417872: ; /* FILD dword ptr [ESP + 0x1c] */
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
  /* FIDIV dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = M32(u7600_4);
  uac300_10 = ((double)(int32_t)ua300_4);
  r_ST0 = (r_ST0 / uac300_10);
L_41787a: ; /* FSTP float ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7600_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004ec7b0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417888u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4ec7b0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV byte ptr [ESI + 0x2e],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_417892: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV byte ptr [ESI + 0x2e],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* CALL dword ptr [EDX + 0x28] */
  u6600_4 = (uint32_t)(r_EDX + 0x28u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41789du);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AL,0x5 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x5u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x004178ac */
  if (r_ZF) goto L_4178ac;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX + 0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0x28u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4178a8u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AL,0x4 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x4u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x00417902 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417902;
L_4178ac: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX + 0x38] */
  u6600_4 = (uint32_t)(r_EDX + 0x38u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4178b3u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV dword ptr [ESP + 0x20],EAX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_EAX;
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
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FSTP float ptr [ESP] */
  ua900_4 = f2u((float)(r_ST0));
  W32(r_ESP, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x004ec7b0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4178cau);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4ec7b0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV byte ptr [ESI + 0x2e],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4178d4: ; /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* AND EAX,0xf */
  r_EAX = (uint32_t)(r_EAX & 0xfu);
  /* MOV dword ptr [ESP + 0x20],EAX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_EAX;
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
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FMUL double ptr [0x0057c4e8] */
  ub1700_10 = (u2d(M64(0x57c4e8u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FSTP float ptr [ESP] */
  ua900_4 = f2u((float)(r_ST0));
  W32(r_ESP, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x004ec7b0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4178f4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4ec7b0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV byte ptr [ESI + 0x2e],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4178fe: ; /* FSTP ST0 */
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
L_417902: ; /* POP EDI */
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
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_417940(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x417940u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_417990(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u9b900_1 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x417990u);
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
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV EAX,dword ptr [ESI + 0x13a] */
  u6800_4 = (uint32_t)(r_ESI + 0x13au);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0xc],0x0 */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = 0x0u;
  W32(u7600_4, ua300_4);
  /* JZ 0x004179b3 */
  if (r_ZF) goto L_4179b3;
L_4179a8: ; /* INC dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u7600_4, ua300_4);
  /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004179a8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4179a8;
L_4179b3: ; /* MOV EDI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EDX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EDX = u7600_4;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x005082f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4179c6u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5082f0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,dword ptr [ESI + 0x13a] */
  u6800_4 = (uint32_t)(r_ESI + 0x13au);
  u17200_4 = M32(u6800_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004179e4 */
  if (r_ZF) goto L_4179e4;
L_4179d0: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xc */
  u84b00_4 = 0xcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x005082f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4179ddu);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5082f0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,dword ptr [EBX + 0x8] */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004179d0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4179d0;
L_4179e4: ; /* MOV EBX,dword ptr [ESI + 0x168] */
  u6800_4 = (uint32_t)(r_ESI + 0x168u);
  u17200_4 = M32(u6800_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417a02 */
  if (r_ZF) goto L_417a02;
L_4179ee: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb */
  u84b00_4 = 0xbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x005082f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4179fbu);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5082f0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,dword ptr [EBX + 0x7] */
  u6600_4 = (uint32_t)(r_EBX + 0x7u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004179ee */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4179ee;
L_417a02: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV AL,byte ptr [EAX + 0x66] */
  u6600_4 = (uint32_t)(r_EAX + 0x66u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV byte ptr [ESP + 0x14],AL */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* JZ 0x00417a51 */
  if (r_ZF) goto L_417a51;
  /* MOV EAX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417a51 */
  if (r_ZF) goto L_417a51;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EDX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EDX = u7600_4;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x005082f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417a38u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5082f0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* AND ECX,0xff */
  r_ECX = (uint32_t)(r_ECX & 0xffu);
  /* SHL ECX,0x1 */
  r_ECX = SHL32(r_ECX, 0x1u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x005082f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417a51u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5082f0(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_417a51: ; /* MOV EAX,[0x005f21b0] */
  r_EAX = M32(0x5f21b0u);
  /* MOV ECX,dword ptr [EAX + 0x108] */
  u6800_4 = (uint32_t)(r_EAX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EDX,dword ptr [ECX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* MOV AL,byte ptr [EDX + 0x7c] */
  u6600_4 = (uint32_t)(r_EDX + 0x7cu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV byte ptr [ESP + 0x14],AL */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* JZ 0x00417a8d */
  if (r_ZF) goto L_417a8d;
  /* MOV EDX,dword ptr [ESI + 0x13e] */
  u6800_4 = (uint32_t)(r_ESI + 0x13eu);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417a8d */
  if (r_ZF) goto L_417a8d;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x005082f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417a8du);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5082f0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_417a8d: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV AL,byte ptr [EAX + 0x7d] */
  u6600_4 = (uint32_t)(r_EAX + 0x7du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV byte ptr [ESP + 0x14],AL */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* JZ 0x00417aca */
  if (r_ZF) goto L_417aca;
  /* MOV EDX,dword ptr [ESI + 0x142] */
  u6800_4 = (uint32_t)(r_ESI + 0x142u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417aca */
  if (r_ZF) goto L_417aca;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x005082f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417acau);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5082f0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_417aca: ; /* MOV EDX,dword ptr [ESI + 0x2a] */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417b1d */
  if (r_ZF) goto L_417b1d;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x18 */
  u84b00_4 = 0x18u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x005082f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417adcu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5082f0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESI + 0x2a] */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EDX,dword ptr [EDX + 0x10] */
  u6600_4 = (uint32_t)(r_EDX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV BL,byte ptr [ESI + 0xd] */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  u17000_1 = M8(u6600_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* IMUL EBX,ECX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EBX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EBX = (uint32_t)(u74e00_8);
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417b06 */
  if (r_ZF) goto L_417b06;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[EBX*0x4 + 0x0] */
  u6d00_4 = (uint32_t)(r_EBX * 0x4u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_EAX = u6f00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x005082f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417b06u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5082f0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_417b06: ; /* MOV ECX,dword ptr [ESI + 0x2a] */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ECX + 0x14] */
  u6600_4 = (uint32_t)(r_ECX + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417b1d */
  if (r_ZF) goto L_417b1d;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[EBX + EBX*0x1] */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x005082f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417b1du);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5082f0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_417b1d: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_417b30(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint16_t u60c00_2 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u7700_4 = 0; uint32_t u7900_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u9b900_1 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x417b30u);
  /* SUB ESP,0x264 */
  r_ESP = (uint32_t)(r_ESP - 0x264u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [ESP + 0x26c] */
  u7f00_4 = (uint32_t)(0x26cu + r_ESP);
  u17200_4 = M32(u7f00_4);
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EDX,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_EDX = u7600_4;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x00508410 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417b52u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_508410(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00417b9c */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_417b9c;
L_417b5c: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b009c */
  r_EDX = 0x5b009cu;
  /* MOV ECX,0xc */
  r_ECX = 0xcu;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417b6du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xc */
  u84b00_4 = 0xcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x00508410 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417b7cu);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_508410(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EBP,EBP */
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00417b88 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417b88;
  /* MOV dword ptr [ESI + 0x13a],EDI */
  u6800_4 = (uint32_t)(r_ESI + 0x13au);
  ua300_4 = r_EDI;
  W32(u6800_4, ua300_4);
  /* JMP 0x00417b8f */
  goto L_417b8f;
L_417b88: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EAX + 0x8],EDI */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
L_417b8f: ; /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* CMP EBP,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EBP, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBP - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x14],EDI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* JL 0x00417b5c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_417b5c;
L_417b9c: ; /* MOV EAX,dword ptr [ESI + 0x168] */
  u6800_4 = (uint32_t)(r_ESI + 0x168u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417be0 */
  if (r_ZF) goto L_417be0;
L_417ba8: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b00a0 */
  r_EDX = 0x5b00a0u;
  /* MOV ECX,0xb */
  r_ECX = 0xbu;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417bb9u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb */
  u84b00_4 = 0xbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x00508410 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417bc8u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_508410(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EBP,EBP */
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417bd1 */
  if (r_ZF) goto L_417bd1;
  /* MOV dword ptr [EBP + 0x7],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x7u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* JMP 0x00417bd7 */
  goto L_417bd7;
L_417bd1: ; /* MOV dword ptr [ESI + 0x168],EDI */
  u6800_4 = (uint32_t)(r_ESI + 0x168u);
  ua300_4 = r_EDI;
  W32(u6800_4, ua300_4);
L_417bd7: ; /* MOV EAX,dword ptr [EDI + 0x7] */
  u6600_4 = (uint32_t)(r_EDI + 0x7u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EBP,EDI */
  r_EBP = r_EDI;
  /* JNZ 0x00417ba8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417ba8;
L_417be0: ; /* MOV EDX,dword ptr [0x005f21b0] */
  r_EDX = M32(0x5f21b0u);
  /* MOV EAX,dword ptr [EDX + 0x108] */
  u6800_4 = (uint32_t)(r_EDX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,dword ptr [EAX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* MOV BL,byte ptr [ECX + 0x66] */
  u6600_4 = (uint32_t)(r_ECX + 0x66u);
  u17000_1 = M8(u6600_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST BL,BL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EBX) & ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV byte ptr [ESP + 0x10],BL */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u7600_4, ua100_1);
  /* JZ 0x00417d08 */
  if (r_ZF) goto L_417d08;
  /* MOV EAX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417d08 */
  if (r_ZF) goto L_417d08;
  /* MOV EBP,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* AND EBP,0xff */
  r_EBP = (uint32_t)(r_EBP & 0xffu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b00a4 */
  r_EDX = 0x5b00a4u;
  /* LEA ECX,[EBP + EBP*0x1] */
  u7700_4 = (uint32_t)(r_EBP * 0x1u);
  u7900_4 = (uint32_t)(r_EBP + u7700_4);
  r_ECX = u7900_4;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417c29u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x56],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,0x96 */
  r_ECX = 0x96u;
  /* LEA EDI,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EDI = u7600_4;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* CMP dword ptr [0x005d7658],0x2397 */
  u61500_4 = M32(0x5d7658u);
  r_OF = SBORROW32(u61500_4, 0x2397u);
  u61700_4 = (uint32_t)(u61500_4 - 0x2397u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JG 0x00417c94 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_417c94;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV byte ptr [ESP + 0x14],BL */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u7600_4, ua100_1);
  /* SUB EAX,0x7 */
  r_EAX = (uint32_t)(r_EAX - 0x7u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00417c6c */
  if (r_ZF) goto L_417c6c;
  /* SUB EAX,0x2 */
  r_EAX = (uint32_t)(r_EAX - 0x2u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00417c65 */
  if (r_ZF) goto L_417c65;
  /* SUB EAX,0x5 */
  r_EAX = (uint32_t)(r_EAX - 0x5u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00417c71 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417c71;
  /* MOV byte ptr [ESP + 0x14],0xc */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua100_1 = 0xcu;
  W8(u7600_4, ua100_1);
  /* JMP 0x00417c71 */
  goto L_417c71;
L_417c65: ; /* MOV byte ptr [ESP + 0x14],0x8 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua100_1 = 0x8u;
  W8(u7600_4, ua100_1);
  /* JMP 0x00417c71 */
  goto L_417c71;
L_417c6c: ; /* MOV byte ptr [ESP + 0x14],0xe */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua100_1 = 0xeu;
  W8(u7600_4, ua100_1);
L_417c71: ; /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x278] */
  u7f00_4 = (uint32_t)(0x278u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBX = u17200_4;
  /* AND EDX,0xff */
  r_EDX = (uint32_t)(r_EDX & 0xffu);
  /* SHL EDX,0x1 */
  r_EDX = SHL32(r_EDX, 0x1u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  r_EDX = u7600_4;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x00508410 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417c92u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_508410(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x00417cc5 */
  goto L_417cc5;
L_417c94: ; /* MOV EDI,dword ptr [ESP + 0x278] */
  u7f00_4 = (uint32_t)(0x278u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDI = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EDX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EDX = u7600_4;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x00508410 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417caau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_508410(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SHL EAX,0x1 */
  r_EAX = SHL32(r_EAX, 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  r_EDX = u7600_4;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x00508410 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417cc3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_508410(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EDI */
  r_EBX = r_EDI;
L_417cc5: ; /* CMP dword ptr [0x005d7658],0x2468 */
  u61500_4 = M32(0x5d7658u);
  r_OF = SBORROW32(u61500_4, 0x2468u);
  u61700_4 = (uint32_t)(u61500_4 - 0x2468u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JGE 0x00417cef */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_417cef;
  /* LEA EAX,[ESI + 0x1bd] */
  u6800_4 = (uint32_t)(r_ESI + 0x1bdu);
  r_EAX = u6800_4;
  /* MOV ECX,0x5 */
  r_ECX = 0x5u;
L_417cdc: ; /* MOV dword ptr [EAX + -0x14],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffecu);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EAX],0x0 */
  ua300_4 = 0x0u;
  W32(r_EAX, ua300_4);
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x00417cdc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417cdc;
L_417cef: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBP,EBP */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00417d16 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_417d16;
L_417cf5: ; /* MOV DX,word ptr [ESP + EAX*0x2 + 0x1c] */
  u7100_4 = (uint32_t)(0x1cu + r_ESP);
  u7200_4 = (uint32_t)(r_EAX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17100_2 = M16(u7400_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV word ptr [ECX + EAX*0x2],DX */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u6c00_4, ua200_2);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00417cf5 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_417cf5;
  /* JMP 0x00417d16 */
  goto L_417d16;
L_417d08: ; /* MOV EBX,dword ptr [ESP + 0x278] */
  u7f00_4 = (uint32_t)(0x278u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBX = u17200_4;
  /* MOV dword ptr [ESI + 0x56],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
L_417d16: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV AL,byte ptr [EAX + 0x7c] */
  u6600_4 = (uint32_t)(r_EAX + 0x7cu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV byte ptr [ESP + 0x10],AL */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* JZ 0x00417d6c */
  if (r_ZF) goto L_417d6c;
  /* MOV EAX,dword ptr [ESI + 0x13e] */
  u6800_4 = (uint32_t)(r_ESI + 0x13eu);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417d6c */
  if (r_ZF) goto L_417d6c;
  /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* AND EDI,0xff */
  r_EDI = (uint32_t)(r_EDI & 0xffu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b00a8 */
  r_EDX = 0x5b00a8u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417d58u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* MOV dword ptr [ESI + 0x13e],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x13eu);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* CALL 0x00508410 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417d6au);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_508410(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x00417d76 */
  goto L_417d76;
L_417d6c: ; /* MOV dword ptr [ESI + 0x13e],0x0 */
  u6800_4 = (uint32_t)(r_ESI + 0x13eu);
  ua300_4 = 0x0u;
  W32(u6800_4, ua300_4);
L_417d76: ; /* MOV EDX,dword ptr [0x005f21b0] */
  r_EDX = M32(0x5f21b0u);
  /* MOV EAX,dword ptr [EDX + 0x108] */
  u6800_4 = (uint32_t)(r_EDX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,dword ptr [EAX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* MOV AL,byte ptr [ECX + 0x7d] */
  u6600_4 = (uint32_t)(r_ECX + 0x7du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV byte ptr [ESP + 0x10],AL */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* JZ 0x00417dcc */
  if (r_ZF) goto L_417dcc;
  /* MOV EAX,dword ptr [ESI + 0x142] */
  u6800_4 = (uint32_t)(r_ESI + 0x142u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417dcc */
  if (r_ZF) goto L_417dcc;
  /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* AND EDI,0xff */
  r_EDI = (uint32_t)(r_EDI & 0xffu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b00ac */
  r_EDX = 0x5b00acu;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417db8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* MOV dword ptr [ESI + 0x142],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x142u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* CALL 0x00508410 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417dcau);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_508410(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x00417dd6 */
  goto L_417dd6;
L_417dcc: ; /* MOV dword ptr [ESI + 0x142],0x0 */
  u6800_4 = (uint32_t)(r_ESI + 0x142u);
  ua300_4 = 0x0u;
  W32(u6800_4, ua300_4);
L_417dd6: ; /* CMP dword ptr [0x005d7658],0x2472 */
  u61500_4 = M32(0x5d7658u);
  r_OF = SBORROW32(u61500_4, 0x2472u);
  u61700_4 = (uint32_t)(u61500_4 - 0x2472u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JGE 0x00417ec3 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_417ec3;
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP AX,0x75 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x75u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00417e0c */
  if (r_ZF) goto L_417e0c;
  /* CMP AX,0xc3 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc3u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00417e0c */
  if (r_ZF) goto L_417e0c;
  /* CMP AX,0xc4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00417e0c */
  if (r_ZF) goto L_417e0c;
  /* CMP AX,0xc5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00417e0c */
  if (r_ZF) goto L_417e0c;
  /* CMP AX,0xc6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00417ec3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417ec3;
L_417e0c: ; /* MOV EDX,dword ptr [0x005f21b0] */
  r_EDX = M32(0x5f21b0u);
  /* MOV ECX,dword ptr [EDX + 0x108] */
  u6800_4 = (uint32_t)(r_EDX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EDX,dword ptr [ECX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* MOV AL,byte ptr [EDX + 0x7c] */
  u6600_4 = (uint32_t)(r_EDX + 0x7cu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV byte ptr [ESP + 0x10],AL */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* JZ 0x00417e67 */
  if (r_ZF) goto L_417e67;
  /* MOV EAX,dword ptr [ESI + 0x13e] */
  u6800_4 = (uint32_t)(r_ESI + 0x13eu);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00417e67 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417e67;
  /* MOV EBP,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* AND EBP,0xff */
  r_EBP = (uint32_t)(r_EBP & 0xffu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b00b0 */
  r_EDX = 0x5b00b0u;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417e4du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV dword ptr [ESI + 0x13e],EDI */
  u6800_4 = (uint32_t)(r_ESI + 0x13eu);
  ua300_4 = r_EDI;
  W32(u6800_4, ua300_4);
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* STOSB.REP ES:EDI */
  { if (!r_DF) { rep_stos8(r_EDI, (uint8_t)r_EAX, r_ECX); r_EDI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, (uint8_t)r_EAX); r_EDI -= 1; r_ECX--; } } }
L_417e67: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV AL,byte ptr [EAX + 0x7d] */
  u6600_4 = (uint32_t)(r_EAX + 0x7du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV byte ptr [ESP + 0x10],AL */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* JZ 0x00417ec3 */
  if (r_ZF) goto L_417ec3;
  /* MOV EAX,dword ptr [ESI + 0x142] */
  u6800_4 = (uint32_t)(r_ESI + 0x142u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00417ec3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417ec3;
  /* MOV EBP,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* AND EBP,0xff */
  r_EBP = (uint32_t)(r_EBP & 0xffu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b00b4 */
  r_EDX = 0x5b00b4u;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417ea9u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV dword ptr [ESI + 0x142],EDI */
  u6800_4 = (uint32_t)(r_ESI + 0x142u);
  ua300_4 = r_EDI;
  W32(u6800_4, ua300_4);
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* STOSB.REP ES:EDI */
  { if (!r_DF) { rep_stos8(r_EDI, (uint8_t)r_EAX, r_ECX); r_EDI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, (uint8_t)r_EAX); r_EDI -= 1; r_ECX--; } } }
L_417ec3: ; /* MOV EAX,dword ptr [ESI + 0x2a] */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417f67 */
  if (r_ZF) goto L_417f67;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b00b8 */
  r_EDX = 0x5b00b8u;
  /* MOV ECX,0x18 */
  r_ECX = 0x18u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417edfu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x18 */
  u84b00_4 = 0x18u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* MOV dword ptr [ESI + 0x2a],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CALL 0x00508410 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417eefu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_508410(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESI + 0x2a] */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + 0xd] */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* MOV EAX,dword ptr [EDX + 0x10] */
  u6600_4 = (uint32_t)(r_EDX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* IMUL EDI,ECX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EDI;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EDI = (uint32_t)(u74e00_8);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417f35 */
  if (r_ZF) goto L_417f35;
  /* LEA EBP,[EDI*0x4 + 0x0] */
  u6d00_4 = (uint32_t)(r_EDI * 0x4u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_EBP = u6f00_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b00bc */
  r_EDX = 0x5b00bcu;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417f1fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESI + 0x2a] */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ECX + 0x10],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EDX,dword ptr [ESI + 0x2a] */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EDX,dword ptr [EDX + 0x10] */
  u6600_4 = (uint32_t)(r_EDX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x00508410 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417f35u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_508410(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_417f35: ; /* MOV EAX,dword ptr [ESI + 0x2a] */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX + 0x14] */
  u6600_4 = (uint32_t)(r_EAX + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00417f6e */
  if (r_ZF) goto L_417f6e;
  /* ADD EDI,EDI */
  r_EDI = (uint32_t)(r_EDI + r_EDI);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b00c0 */
  r_EDX = 0x5b00c0u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417f4fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESI + 0x2a] */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ECX + 0x14],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x14u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EDX,dword ptr [ESI + 0x2a] */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EDX,dword ptr [EDX + 0x14] */
  u6600_4 = (uint32_t)(r_EDX + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x00508410 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417f65u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_508410(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x00417f6e */
  goto L_417f6e;
L_417f67: ; /* MOV dword ptr [ESI + 0x2a],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
L_417f6e: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV byte ptr [ESI + 0x19c],0xff */
  u6800_4 = (uint32_t)(r_ESI + 0x19cu);
  ua100_1 = 0xffu;
  W8(u6800_4, ua100_1);
  /* MOV byte ptr [ESI + 0x53],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x53u);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* CALL 0x00401ba4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417f80u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401ba4(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x264 */
  r_ESP = (uint32_t)(r_ESP + 0x264u);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_417f90(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x417f90u);
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417fa2u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00417fad */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417fad;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_417fad: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_417fc0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x417fc0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x417fd5u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00417fe1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417fe1;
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_417fe1: ; /* MOV CL,byte ptr [EAX + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00417ff3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_417ff3;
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_417ff3: ; /* LEA EAX,[EDI*0x8 + 0x0] */
  u6d00_4 = (uint32_t)(r_EDI * 0x8u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_EAX = u6f00_4;
  /* SUB EAX,EDI */
  r_EAX = (uint32_t)(r_EAX - r_EDI);
  /* MOV ECX,dword ptr [EAX*0x4 + 0x586a34] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x586a34u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00418018 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_418018;
  /* MOV AL,byte ptr [ESI + 0x157] */
  u6800_4 = (uint32_t)(r_ESI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00418018 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418018;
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418018: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_418030(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint8_t u60a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0;
  PROF_ENTER(0x418030u);
  /* MOV AL,byte ptr [ECX + 0x3d] */
  u6600_4 = (uint32_t)(r_ECX + 0x3du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* CMP AL,0x7 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x7u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x00418042 */
  if (r_ZF) goto L_418042;
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00418042 */
  if (r_ZF) goto L_418042;
  /* CMP AL,0x6 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x6u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x0041807b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41807b;
L_418042: ; /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* LEA ECX,[EAX*0x8 + 0x0] */
  u6d00_4 = (uint32_t)(r_EAX * 0x8u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_ECX = u6f00_4;
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* FILD dword ptr [ECX*0x4 + 0x586a30] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x586a30u + u6d00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u6f00_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* MOV ECX,dword ptr [0x005f21b4] */
  r_ECX = M32(0x5f21b4u);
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
  /* CALL 0x00402833 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418065u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_402833(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FCOMP double ptr [ESP] */
  uaa00_8 = M64(r_ESP);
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
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x0041807b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41807b;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; PROF_EXIT(); return; }
L_41807b: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; PROF_EXIT(); return; }
}

void f_418090(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x418090u);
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
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4180a7u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + EBP*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_ESI);
  u7b00_4 = (uint32_t)(r_EBP * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004181b3 */
  if (r_ZF) goto L_4181b3;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402784 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4180c9u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402784(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* MOV byte ptr [ESI + EBP*0x1 + 0x148],BL */
  u7a00_4 = (uint32_t)(0x148u + r_ESI);
  u7b00_4 = (uint32_t)(r_EBP * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u7d00_4, ua100_1);
  /* CALL 0x00401690 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4180d7u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401690(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004180e6 */
  if (r_ZF) goto L_4180e6;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* CALL 0x00401b04 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4180e6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401b04(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4180e6: ; /* CMP EDI,0x15 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x15u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004180fe */
  if (r_ZF) goto L_4180fe;
  /* CMP EDI,0x18 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x18u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004180fe */
  if (r_ZF) goto L_4180fe;
  /* CMP EDI,0x17 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x17u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004180fe */
  if (r_ZF) goto L_4180fe;
  /* CMP EDI,0x16 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x16u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004181a8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4181a8;
L_4180fe: ; /* SUB EDI,0x16 */
  r_EDI = (uint32_t)(r_EDI - 0x16u);
  r_ZF = (uint8_t)(r_EDI == 0x0u);
  /* JZ 0x0041814b */
  if (r_ZF) goto L_41814b;
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  r_ZF = (uint8_t)(r_EDI == 0x0u);
  /* JNZ 0x0041819d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41819d;
  /* MOV word ptr [ESI + 0x39],0x77 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x77u;
  W16(u6600_4, ua200_2);
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [EDX + 0x1dc] */
  u6800_4 = (uint32_t)(r_EDX + 0x1dcu);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x67] */
  u6600_4 = (uint32_t)(r_EAX + 0x67u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESI + 0x52],CL */
  u6600_4 = (uint32_t)(r_ESI + 0x52u);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* MOV EDX,dword ptr [0x005f21b0] */
  r_EDX = M32(0x5f21b0u);
  /* MOV EAX,dword ptr [EDX + 0x108] */
  u6800_4 = (uint32_t)(r_EDX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX + 0x1dc] */
  u6800_4 = (uint32_t)(r_EAX + 0x1dcu);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* MOVZX DX,byte ptr [ECX + 0x7f] */
  u6600_4 = (uint32_t)(r_ECX + 0x7fu);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV word ptr [ESI + 0x154],DX */
  u6800_4 = (uint32_t)(r_ESI + 0x154u);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u6800_4, ua200_2);
  /* PUSH 0x77 */
  u84b00_4 = 0x77u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0041818a */
  goto L_41818a;
L_41814b: ; /* MOV word ptr [ESI + 0x39],0x78 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x78u;
  W16(u6600_4, ua200_2);
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [EDX + 0x1e0] */
  u6800_4 = (uint32_t)(r_EDX + 0x1e0u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x67] */
  u6600_4 = (uint32_t)(r_EAX + 0x67u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESI + 0x52],CL */
  u6600_4 = (uint32_t)(r_ESI + 0x52u);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* MOV EDX,dword ptr [0x005f21b0] */
  r_EDX = M32(0x5f21b0u);
  /* MOV EAX,dword ptr [EDX + 0x108] */
  u6800_4 = (uint32_t)(r_EDX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX + 0x1e0] */
  u6800_4 = (uint32_t)(r_EAX + 0x1e0u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* MOVZX DX,byte ptr [ECX + 0x7f] */
  u6600_4 = (uint32_t)(r_ECX + 0x7fu);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV word ptr [ESI + 0x154],DX */
  u6800_4 = (uint32_t)(r_ESI + 0x154u);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u6800_4, ua200_2);
  /* PUSH 0x78 */
  u84b00_4 = 0x78u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_41818a: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* CALL 0x00402b53 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418195u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402b53(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOVZX AX,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)((uint8_t)r_EAX)) << 0));
  /* MOV word ptr [ESI + 0x54],AX */
  u6600_4 = (uint32_t)(r_ESI + 0x54u);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
L_41819d: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV byte ptr [ESI + 0x3d],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x3du);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* CALL 0x004016ef */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4181a8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4016ef(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4181a8: ; /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402784 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4181b3u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402784(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_4181b3: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4181c0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4181c0u);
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
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EDX,dword ptr [EAX + ECX*0x8 + 0x586db1] */
  u7a00_4 = (uint32_t)(0x586db1u + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00418211 */
  if (r_ZF) goto L_418211;
  /* MOV AL,byte ptr [ESI + 0x3d] */
  u6600_4 = (uint32_t)(r_ESI + 0x3du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00418211 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418211;
  /* PUSH 0x36 */
  u84b00_4 = 0x36u;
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
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402617 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4181ebu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402617(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041820a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41820a;
  /* MOV EAX,[0x005f21b0] */
  r_EAX = M32(0x5f21b0u);
  /* MOV ECX,dword ptr [EAX + 0x108] */
  u6800_4 = (uint32_t)(r_EAX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EDX,dword ptr [ECX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* MOV AL,byte ptr [EDX + 0x66] */
  u6600_4 = (uint32_t)(r_EDX + 0x66u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00418211 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418211;
L_41820a: ; /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418211: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_418220(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x418220u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV ECX,dword ptr [ESI + 0x4a] */
  u6600_4 = (uint32_t)(r_ESI + 0x4au);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00418236 */
  if (r_ZF) goto L_418236;
  /* CALL 0x004edf00 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41822fu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4edf00(cpu); r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x4a],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4au);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
L_418236: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_418240(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x418240u);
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
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* MOV SI,word ptr [EDI + 0x39] */
  u6600_4 = (uint32_t)(r_EDI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ESI = (uint32_t)((r_ESI & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* CMP SI,0xf */
  u61800_2 = ((uint16_t)r_ESI);
  u61a00_2 = (uint16_t)(u61800_2 - 0xfu);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EBX,dword ptr [EAX + ECX*0x8 + 0x586db1] */
  u7a00_4 = (uint32_t)(0x586db1u + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_EBX = u17200_4;
  /* JNZ 0x0041827a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41827a;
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
  /* FMUL double ptr [0x0057c518] */
  ub1700_10 = (u2d(M64(0x57c518u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418272u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* MOV dword ptr [ESP + 0x14],EBP */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
  /* JMP 0x0041827e */
  goto L_41827e;
L_41827a: ; /* MOV EBP,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
L_41827e: ; /* CMP SI,0x71 */
  u61800_2 = ((uint16_t)r_ESI);
  u61a00_2 = (uint16_t)(u61800_2 - 0x71u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JNZ 0x00418299 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418299;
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
  /* FMUL double ptr [0x0057c340] */
  ub1700_10 = (u2d(M64(0x57c340u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418293u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* MOV dword ptr [ESP + 0x14],EBP */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
L_418299: ; /* CMP SI,0x7e */
  u61800_2 = ((uint16_t)r_ESI);
  u61a00_2 = (uint16_t)(u61800_2 - 0x7eu);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JNZ 0x004182b4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4182b4;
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
  /* FMUL double ptr [0x0057c340] */
  ub1700_10 = (u2d(M64(0x57c340u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4182aeu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* MOV dword ptr [ESP + 0x14],EBP */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
L_4182b4: ; /* CMP SI,0x81 */
  u61200_2 = ((uint16_t)r_ESI);
  u61400_2 = (uint16_t)(u61200_2 - 0x81u);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JZ 0x004182c9 */
  if (r_ZF) goto L_4182c9;
  /* CMP SI,0xd3 */
  u61200_2 = ((uint16_t)r_ESI);
  r_CF = (uint8_t)(u61200_2 < 0xd3u);
  /* JC 0x004182de */
  if (r_CF) goto L_4182de;
  /* CMP SI,0xd6 */
  u61200_2 = ((uint16_t)r_ESI);
  r_CF = (uint8_t)(u61200_2 < 0xd6u);
  u61400_2 = (uint16_t)(u61200_2 - 0xd6u);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JA 0x004182de */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4182de;
L_4182c9: ; /* FILD dword ptr [ESP + 0x14] */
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
  /* FMUL double ptr [0x0057c238] */
  ub1700_10 = (u2d(M64(0x57c238u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4182d8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* MOV dword ptr [ESP + 0x14],EBP */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
L_4182de: ; /* CMP SI,0x7c */
  u61800_2 = ((uint16_t)r_ESI);
  u61a00_2 = (uint16_t)(u61800_2 - 0x7cu);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JZ 0x004182f2 */
  if (r_ZF) goto L_4182f2;
  /* CMP SI,0xdb */
  u61200_2 = ((uint16_t)r_ESI);
  r_CF = (uint8_t)(u61200_2 < 0xdbu);
  /* JC 0x00418307 */
  if (r_CF) goto L_418307;
  /* CMP SI,0xde */
  u61200_2 = ((uint16_t)r_ESI);
  r_CF = (uint8_t)(u61200_2 < 0xdeu);
  u61400_2 = (uint16_t)(u61200_2 - 0xdeu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JA 0x00418307 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_418307;
L_4182f2: ; /* FILD dword ptr [ESP + 0x14] */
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
  /* FMUL double ptr [0x0057c238] */
  ub1700_10 = (u2d(M64(0x57c238u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418301u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* MOV dword ptr [ESP + 0x14],EBP */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
L_418307: ; /* CMP EBX,0x7a */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7au);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00418320 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418320;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x58587c */
  r_ECX = 0x58587cu;
  /* CALL 0x004efb30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418318u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efb30(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004183c8 */
  if (r_ZF) goto L_4183c8;
L_418320: ; /* MOV SI,word ptr [EDI + 0x39] */
  u6600_4 = (uint32_t)(r_EDI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ESI = (uint32_t)((r_ESI & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP SI,0x41 */
  u61800_2 = ((uint16_t)r_ESI);
  u61a00_2 = (uint16_t)(u61800_2 - 0x41u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JNZ 0x0041833f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41833f;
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
  /* FMUL double ptr [0x0057c238] */
  ub1700_10 = (u2d(M64(0x57c238u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418339u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* MOV dword ptr [ESP + 0x14],EBP */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
L_41833f: ; /* CMP SI,0x7 */
  u61800_2 = ((uint16_t)r_ESI);
  u61a00_2 = (uint16_t)(u61800_2 - 0x7u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JNZ 0x0041838d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41838d;
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x7 */
  r_ECX = 0x7u;
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418354u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0041838d */
  if (r_ZF) goto L_41838d;
  /* MOV CL,byte ptr [EAX + EDI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EAX);
  u7b00_4 = (uint32_t)(r_EDI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0041838d */
  if (r_ZF) goto L_41838d;
  /* MOV EAX,[0x00586a50] */
  r_EAX = M32(0x586a50u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00418377 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_418377;
  /* MOV AL,byte ptr [EDI + 0x157] */
  u6800_4 = (uint32_t)(r_EDI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0041838d */
  if (r_ZF) goto L_41838d;
L_418377: ; /* FILD dword ptr [ESP + 0x14] */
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
  /* MOV EBX,0x41 */
  r_EBX = 0x41u;
  /* FMUL double ptr [0x0057c350] */
  ub1700_10 = (u2d(M64(0x57c350u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41838bu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
L_41838d: ; /* MOV ECX,dword ptr [EDI + 0x4a] */
  u6600_4 = (uint32_t)(r_EDI + 0x4au);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004183a7 */
  if (r_ZF) goto L_4183a7;
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* CALL 0x004ede30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4183a0u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ede30(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
L_4183a7: ; /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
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
  /* LEA ECX,[EBX + EBX*0x8] */
  u6a00_4 = (uint32_t)(r_EBX * 0x8u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_ECX = u6c00_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* LEA ECX,[ECX*0x2 + 0x59f9e8] */
  u6d00_4 = (uint32_t)(r_ECX * 0x2u);
  u6f00_4 = (uint32_t)(0x59f9e8u + u6d00_4);
  r_ECX = u6f00_4;
  /* CALL 0x004ee0c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4183c5u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ee0c0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV dword ptr [EDI + 0x4a],EAX */
  u6600_4 = (uint32_t)(r_EDI + 0x4au);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_4183c8: ; /* POP EDI */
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

void f_4183d0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua900_4 = 0; double ua9500_10 = 0;
  PROF_ENTER(0x4183d0u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* JNZ 0x00418436 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418436;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* FLD float ptr [ESI + EDI*0x4 + 0x1ec] */
  u7a00_4 = (uint32_t)(0x1ecu + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4183edu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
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
  /* FADD float ptr [ESI + EDI*0x4 + 0x1fc] */
  u7a00_4 = (uint32_t)(0x1fcu + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua900_4 = M32(u7d00_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418401u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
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
  /* FADD float ptr [ESI + EDI*0x4 + 0x20c] */
  u7a00_4 = (uint32_t)(0x20cu + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua900_4 = M32(u7d00_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418415u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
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
  /* FADD float ptr [ESI + EDI*0x4 + 0x21c] */
  u7a00_4 = (uint32_t)(0x21cu + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua900_4 = M32(u7d00_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418429u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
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
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_418436: ; /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* LEA EDX,[ECX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDX = u6c00_4;
  /* FLD float ptr [ESI + EDX*0x4 + 0x1ec] */
  u7a00_4 = (uint32_t)(0x1ecu + r_ESI);
  u7b00_4 = (uint32_t)(r_EDX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_418450(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; double u4e300_10 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua900_4 = 0;
  PROF_ENTER(0x418450u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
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
  /* SHL EAX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* FSTP float ptr [EAX + ECX*0x1 + 0x1ec] */
  u7a00_4 = (uint32_t)(0x1ecu + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x1u);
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

void f_418470(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint64_t u73e00_8 = 0; uint64_t u73f00_8 = 0; uint64_t u74100_8 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua900_4 = 0; double ua9500_10 = 0; double uac300_10 = 0; double ub1500_10 = 0;
  PROF_ENTER(0x418470u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x6 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x6u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004184f6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4184f6;
  /* MOV EDX,dword ptr [ECX + 0x46] */
  u6600_4 = (uint32_t)(r_ECX + 0x46u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,[0x00613b9e] */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(0x613b9eu)) << 0));
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [0x00613b98] */
  r_EDI = M32(0x613b98u);
  /* SUB EDI,EDX */
  r_EDI = (uint32_t)(r_EDI - r_EDX);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,0xd00d00d1 */
  r_EAX = 0xd00d00d1u;
  /* IMUL EDI */
  u73e00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u73f00_8 = (uint64_t)(int64_t)(int32_t)r_EDI;
  u74100_8 = (uint64_t)(u73e00_8 * u73f00_8);
  r_EDX = (uint32_t)((uint64_t)(u74100_8) >> 32);
  /* ADD EDX,EDI */
  r_EDX = (uint32_t)(r_EDX + r_EDI);
  /* SAR EDX,0xf */
  u99400_4 = (uint32_t)(0xfu & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* SHR EAX,0x1f */
  ua1b00_4 = (uint32_t)(0x1fu & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* CMP EDX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EDX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x10],ESI */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x8],EDX */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* JLE 0x004184b6 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4184b6;
  /* MOV ESI,EDX */
  r_ESI = r_EDX;
  /* MOV dword ptr [ESP + 0x10],ESI */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
L_4184b6: ; /* FILD dword ptr [ESP + 0x10] */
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
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* MOV dword ptr [ESP + 0x10],ESI */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* FMUL float ptr [ECX + 0x24c] */
  u6800_4 = (uint32_t)(r_ECX + 0x24cu);
  ua900_4 = M32(u6800_4);
  ub1500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 * ub1500_10);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FADD float ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua900_4 = M32(u7600_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* FIDIV dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = M32(u7600_4);
  uac300_10 = ((double)(int32_t)ua300_4);
  r_ST0 = (r_ST0 / uac300_10);
  /* FSTP float ptr [ECX + 0x24c] */
  u6800_4 = (uint32_t)(r_ECX + 0x24cu);
  ua900_4 = f2u((float)(r_ST0));
  W32(u6800_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* FMUL float ptr [ECX + 0x258] */
  u6800_4 = (uint32_t)(r_ECX + 0x258u);
  ua900_4 = M32(u6800_4);
  ub1500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FADD float ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua900_4 = M32(u7600_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* MOV dword ptr [ESP + 0xc],EDX */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* FIDIV dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = M32(u7600_4);
  uac300_10 = ((double)(int32_t)ua300_4);
  r_ST0 = (r_ST0 / uac300_10);
  /* FSTP float ptr [ECX + 0x258] */
  u6800_4 = (uint32_t)(r_ECX + 0x258u);
  ua900_4 = f2u((float)(r_ST0));
  W32(u6800_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_4184f6: ; /* FLD float ptr [ESP + 0xc] */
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
  /* SHL EAX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* FADD float ptr [EAX + ECX*0x1 + 0x1ec] */
  u7a00_4 = (uint32_t)(0x1ecu + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua900_4 = M32(u7d00_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* FSTP float ptr [EAX + 0x1ec] */
  u6800_4 = (uint32_t)(r_EAX + 0x1ecu);
  ua900_4 = f2u((float)(r_ST0));
  W32(u6800_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* FADD float ptr [EAX + 0x1f8] */
  u6800_4 = (uint32_t)(r_EAX + 0x1f8u);
  ua900_4 = M32(u6800_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* FSTP float ptr [EAX + 0x1f8] */
  u6800_4 = (uint32_t)(r_EAX + 0x1f8u);
  ua900_4 = f2u((float)(r_ST0));
  W32(u6800_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_418520(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u60e00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t ua900_4 = 0;
  PROF_ENTER(0x418520u);
  /* FLD float ptr [0x0057c014] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c014u)));
  /* MOV EAX,0x595eac */
  r_EAX = 0x595eacu;
  /* ADD ECX,0x13d */
  r_ECX = (uint32_t)(r_ECX + 0x13du);
L_418531: ; /* CMP byte ptr [EAX],0x0 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0041855a */
  if (r_ZF) goto L_41855a;
  /* CMP EAX,0x595fd5 */
  r_OF = SBORROW32(r_EAX, 0x595fd5u);
  u60e00_4 = (uint32_t)(r_EAX - 0x595fd5u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JGE 0x00418545 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_418545;
  /* FLD float ptr [ECX + 0xffffff1d] */
  u6800_4 = (uint32_t)(r_ECX + 0xffffff1du);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x00418547 */
  goto L_418547;
L_418545: ; /* FLD float ptr [ECX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ECX);
  r_ST0 = (u2f(ua900_4));
L_418547: ; /* CMP EAX,0x595fd5 */
  r_OF = SBORROW32(r_EAX, 0x595fd5u);
  u60e00_4 = (uint32_t)(r_EAX - 0x595fd5u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* JGE 0x00418555 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_418555;
  /* FLD float ptr [ECX + -0x77] */
  u6600_4 = (uint32_t)(r_ECX + 0xffffff89u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6600_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x00418558 */
  goto L_418558;
L_418555: ; /* FLD float ptr [ECX + 0x14] */
  u6600_4 = (uint32_t)(r_ECX + 0x14u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6600_4);
  r_ST0 = (u2f(ua900_4));
L_418558: ; /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
L_41855a: ; /* ADD EAX,0xb */
  r_EAX = (uint32_t)(r_EAX + 0xbu);
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* CMP EAX,0x59600c */
  r_OF = SBORROW32(r_EAX, 0x59600cu);
  u60e00_4 = (uint32_t)(r_EAX - 0x59600cu);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JL 0x00418531 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_418531;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_418570(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t ua900_4 = 0;
  PROF_ENTER(0x418570u);
  /* FLD float ptr [0x0057c014] */
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c014u)));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* ADD ECX,0x13d */
  r_ECX = (uint32_t)(r_ECX + 0x13du);
L_41857e: ; /* CMP EAX,0x1b */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x0041858b */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_41858b;
  /* FLD float ptr [ECX + 0xffffff1d] */
  u6800_4 = (uint32_t)(r_ECX + 0xffffff1du);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x0041858d */
  goto L_41858d;
L_41858b: ; /* FLD float ptr [ECX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ECX);
  r_ST0 = (u2f(ua900_4));
L_41858d: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* CMP EAX,0x20 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0041857e */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41857e;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_4185a0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t ua900_4 = 0;
  PROF_ENTER(0x4185a0u);
  /* FLD float ptr [0x0057c014] */
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c014u)));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* ADD ECX,0x151 */
  r_ECX = (uint32_t)(r_ECX + 0x151u);
L_4185ae: ; /* CMP EAX,0x1b */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x004185bb */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4185bb;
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
  /* JMP 0x004185bd */
  goto L_4185bd;
L_4185bb: ; /* FLD float ptr [ECX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ECX);
  r_ST0 = (u2f(ua900_4));
L_4185bd: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* CMP EAX,0x20 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004185ae */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4185ae;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_4185d0(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0;
  PROF_ENTER(0x4185d0u);
  /* FLD float ptr [0x0057c524] */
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
  /* ADD ECX,0x141 */
  r_ECX = (uint32_t)(r_ECX + 0x141u);
L_4185e5: ; /* CMP EDX,0x1b */
  u61b00_4 = r_EDX;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x004185f2 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4185f2;
  /* FLD float ptr [ECX + 0xffffff1d] */
  u6800_4 = (uint32_t)(r_ECX + 0xffffff1du);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x004185f4 */
  goto L_4185f4;
L_4185f2: ; /* FLD float ptr [ECX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ECX);
  r_ST0 = (u2f(ua900_4));
L_4185f4: ; /* FCOMP */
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
  /* JNZ 0x00418610 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418610;
  /* CMP EDX,0x1b */
  u61b00_4 = r_EDX;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* JGE 0x0041860c */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_41860c;
  /* FLD float ptr [ECX + 0xffffff1d] */
  u6800_4 = (uint32_t)(r_ECX + 0xffffff1du);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x0041860e */
  goto L_41860e;
L_41860c: ; /* FLD float ptr [ECX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ECX);
  r_ST0 = (u2f(ua900_4));
L_41860e: ; /* MOV ESI,EDX */
  r_ESI = r_EDX;
L_418610: ; /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* CMP EDX,0x20 */
  u61b00_4 = r_EDX;
  r_OF = SBORROW32(u61b00_4, 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004185e5 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4185e5;
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00418623 */
  if (r_ZF) goto L_418623;
  /* MOV dword ptr [EAX],ESI */
  ua300_4 = r_ESI;
  W32(r_EAX, ua300_4);
L_418623: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_418690(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint16_t u62a00_2 = 0; uint16_t u62c00_2 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x418690u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x54] */
  u6600_4 = (uint32_t)(r_ESI + 0x54u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP CX,AX */
  u62a00_2 = ((uint16_t)r_EAX);
  u62c00_2 = (uint16_t)(((uint16_t)r_ECX) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JZ 0x0041872e */
  if (r_ZF) goto L_41872e;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV word ptr [ESI + 0x54],DI */
  u6600_4 = (uint32_t)(r_ESI + 0x54u);
  ua200_2 = ((uint16_t)r_EDI);
  W16(u6600_4, ua200_2);
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4186c1u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* XOR EDX,EDX */
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + 0x66] */
  u6600_4 = (uint32_t)(r_EAX + 0x66u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00418713 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_418713;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00401686 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4186f0u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401686(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND EAX,0xff */
  r_OF = 0x0u;
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  r_SF = (uint8_t)((int32_t)r_EAX < (int32_t)0x0u);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* JL 0x00418713 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_418713;
  /* MOV AL,byte ptr [ESI + 0x3d] */
  u6600_4 = (uint32_t)(r_ESI + 0x3du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00418704 */
  if (r_ZF) goto L_418704;
  /* CMP AL,0x6 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x6u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x00418713 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418713;
L_418704: ; /* SUB EDI,EBX */
  r_EDI = (uint32_t)(r_EDI - r_EBX);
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
  /* CALL 0x00401b4a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418713u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_401b4a(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_418713: ; /* CMP dword ptr [0x005f21c4],0x17 */
  u61b00_4 = M32(0x5f21c4u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x17u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JNZ 0x0041872e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41872e;
  /* MOV ECX,dword ptr [0x00613a2c] */
  r_ECX = M32(0x613a2cu);
  /* CMP ECX,dword ptr [ESI + 0x4e] */
  u6600_4 = (uint32_t)(r_ESI + 0x4eu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x0041872e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41872e;
  /* CALL 0x00401460 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41872eu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401460(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_41872e: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_418740(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u60c00_2 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint16_t ua4400_2 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x418740u);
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
  /* MOV EAX,dword ptr [EDI + 0x56] */
  u6600_4 = (uint32_t)(r_EDI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004187f4 */
  if (r_ZF) goto L_4187f4;
  /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV AX,word ptr [EAX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP AX,0xffff */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xffffu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004187f4 */
  if (r_ZF) goto L_4187f4;
  /* TEST AX,AX */
  ua4400_2 = (uint16_t)(((uint16_t)r_EAX) & ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* JZ 0x004187f4 */
  if (r_ZF) goto L_4187f4;
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004027a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41877bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4027a2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,dword ptr [EDI + 0x4e] */
  u6600_4 = (uint32_t)(r_EDI + 0x4eu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ESI + 0x8d] */
  u6800_4 = (uint32_t)(r_ESI + 0x8du);
  u17100_2 = M16(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP EDX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004187f4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4187f4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402900 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418798u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402900(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004187aa */
  if (r_ZF) goto L_4187aa;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [EAX + 0x8d] */
  u6800_4 = (uint32_t)(r_EAX + 0x8du);
  u17100_2 = M16(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP ECX,dword ptr [EDI + 0x4e] */
  u6600_4 = (uint32_t)(r_EDI + 0x4eu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x004187f4 */
  if (r_ZF) goto L_4187f4;
L_4187aa: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402900 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4187b5u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402900(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004187c7 */
  if (r_ZF) goto L_4187c7;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [EAX + 0x8d] */
  u6800_4 = (uint32_t)(r_EAX + 0x8du);
  u17100_2 = M16(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP EDX,dword ptr [EDI + 0x4e] */
  u6600_4 = (uint32_t)(r_EDI + 0x4eu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EDX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x004187f4 */
  if (r_ZF) goto L_4187f4;
L_4187c7: ; /* CMP byte ptr [ESI + 0x18],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x1u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004187ea */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4187ea;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402900 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4187d8u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402900(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004187ea */
  if (r_ZF) goto L_4187ea;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [EAX + 0x8d] */
  u6800_4 = (uint32_t)(r_EAX + 0x8du);
  u17100_2 = M16(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP ECX,dword ptr [EDI + 0x4e] */
  u6600_4 = (uint32_t)(r_EDI + 0x4eu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x004187f4 */
  if (r_ZF) goto L_4187f4;
L_4187ea: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4187f4: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_418800(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x418800u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* CMP byte ptr [ESI + 0x19c],0xff */
  u6800_4 = (uint32_t)(r_ESI + 0x19cu);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0xffu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00418811 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418811;
  /* CALL 0x00401cc6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418811u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401cc6(cpu); r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_418811: ; /* MOVSX EAX,byte ptr [ESI + 0x19c] */
  u6800_4 = (uint32_t)(r_ESI + 0x19cu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_418820(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x418820u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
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
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* CMP byte ptr [EAX + 0x6d],BL */
  u6600_4 = (uint32_t)(r_EAX + 0x6du);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x00418849 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418849;
  /* MOV byte ptr [ESI + 0x19c],BL */
  u6800_4 = (uint32_t)(r_ESI + 0x19cu);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6800_4, ua100_1);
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418849: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418851u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x66] */
  u6600_4 = (uint32_t)(r_EAX + 0x66u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV EBP,ECX */
  r_EBP = r_ECX;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418876u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x75 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x75u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004188ac */
  if (r_ZF) goto L_4188ac;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418882u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc3 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc3u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004188ac */
  if (r_ZF) goto L_4188ac;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41888eu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004188ac */
  if (r_ZF) goto L_4188ac;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41889au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004188ac */
  if (r_ZF) goto L_4188ac;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4188a6u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x004188c6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4188c6;
L_4188ac: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402b53 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4188bfu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402b53(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
L_4188c6: ; /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x004188dc */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4188dc;
L_4188ca: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00401988 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4188d2u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_401988(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004188d7 */
  if (r_ZF) goto L_4188d7;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
L_4188d7: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004188ca */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4188ca;
L_4188dc: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV byte ptr [ESI + 0x19c],BL */
  u6800_4 = (uint32_t)(r_ESI + 0x19cu);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6800_4, ua100_1);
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

void f_418876(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x418876u);
  /* CMP AX,0x75 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x75u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004188ac */
  if (r_ZF) goto L_4188ac;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418882u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc3 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc3u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004188ac */
  if (r_ZF) goto L_4188ac;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41888eu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004188ac */
  if (r_ZF) goto L_4188ac;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41889au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004188ac */
  if (r_ZF) goto L_4188ac;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4188a6u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x004188c6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4188c6;
L_4188ac: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402b53 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4188bfu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402b53(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
L_4188c6: ; /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x004188dc */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4188dc;
L_4188ca: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00401988 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4188d2u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_401988(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004188d7 */
  if (r_ZF) goto L_4188d7;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
L_4188d7: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004188ca */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4188ca;
L_4188dc: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV byte ptr [ESI + 0x19c],BL */
  u6800_4 = (uint32_t)(r_ESI + 0x19cu);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6800_4, ua100_1);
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

void f_4188f0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4188f0u);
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
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x6d] */
  u6600_4 = (uint32_t)(r_EAX + 0x6du);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x004189a9 */
  if (r_ZF) goto L_4189a9;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41891cu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV BL,byte ptr [EAX + 0x66] */
  u6600_4 = (uint32_t)(r_EAX + 0x66u);
  u17000_1 = M8(u6600_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41893du);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x75 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x75u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00418973 */
  if (r_ZF) goto L_418973;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418949u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc3 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc3u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00418973 */
  if (r_ZF) goto L_418973;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418955u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00418973 */
  if (r_ZF) goto L_418973;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418961u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00418973 */
  if (r_ZF) goto L_418973;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41896du);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x0041898d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41898d;
L_418973: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402b53 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418986u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402b53(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
L_41898d: ; /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x004189a9 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4189a9;
  /* MOV EBP,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
L_418995: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00401988 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41899du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_401988(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004189a4 */
  if (r_ZF) goto L_4189a4;
  /* DEC EBP */
  r_EBP = (uint32_t)(r_EBP - 0x1u);
  r_ZF = (uint8_t)(r_EBP == 0x0u);
  /* JZ 0x004189b2 */
  if (r_ZF) goto L_4189b2;
L_4189a4: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00418995 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_418995;
L_4189a9: ; /* POP EDI */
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4189b2: ; /* MOV ECX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ECX + EDI*0x2] */
  u6a00_4 = (uint32_t)(r_EDI * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004027a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4189c7u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4027a2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4189d0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0;
  PROF_ENTER(0x4189d0u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ECX + 0x39] */
  u6600_4 = (uint32_t)(r_ECX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x6d] */
  u6600_4 = (uint32_t)(r_EAX + 0x6du);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4189f0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u60c00_2 = 0; uint32_t u6600_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0;
  PROF_ENTER(0x4189f0u);
  /* MOV DL,byte ptr [ECX + 0x53] */
  u6600_4 = (uint32_t)(r_ECX + 0x53u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV AX,word ptr [ECX + 0x39] */
  u6600_4 = (uint32_t)(r_ECX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* DEC DL */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) - 0x1u)) << 0));
  /* CMP AX,0x28 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x28u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* MOV byte ptr [ECX + 0x53],DL */
  u6600_4 = (uint32_t)(r_ECX + 0x53u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* JZ 0x00418ce0 */
  if (r_ZF) goto L_418ce0;
  /* CMP AX,0xe9 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe9u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00418ce0 */
  if (r_ZF) goto L_418ce0;
  /* CMP AX,0xea */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xeau);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418a6b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418a6b;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x57 */
  u84b00_4 = 0x57u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418a25u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x58 */
  u84b00_4 = 0x58u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418a34u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xeb */
  u84f00_4 = 0xebu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418a46u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xec */
  u84f00_4 = 0xecu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418a58u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xed */
  u84f00_4 = 0xedu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418a6au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418a6b: ; /* CMP AX,0x60 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x60u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418a90 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418a90;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5c */
  u84b00_4 = 0x5cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418a80u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x27 */
  u84b00_4 = 0x27u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418a8fu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418a90: ; /* CMP AX,0x61 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x61u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418ab5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418ab5;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5d */
  u84b00_4 = 0x5du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418aa5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x27 */
  u84b00_4 = 0x27u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418ab4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418ab5: ; /* CMP AX,0x62 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x62u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418ada */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418ada;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5e */
  u84b00_4 = 0x5eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418acau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x27 */
  u84b00_4 = 0x27u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418ad9u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418ada: ; /* CMP AX,0x63 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x63u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418aff */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418aff;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5f */
  u84b00_4 = 0x5fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418aefu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x27 */
  u84b00_4 = 0x27u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418afeu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418aff: ; /* CMP AX,0xdf */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xdfu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418b3c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418b3c;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe5 */
  u84f00_4 = 0xe5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418b17u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe3 */
  u84f00_4 = 0xe3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418b29u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe4 */
  u84f00_4 = 0xe4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418b3bu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418b3c: ; /* CMP AX,0xe0 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe0u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418b79 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418b79;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe6 */
  u84f00_4 = 0xe6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418b54u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe3 */
  u84f00_4 = 0xe3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418b66u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe4 */
  u84f00_4 = 0xe4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418b78u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418b79: ; /* CMP AX,0xe1 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe1u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418bb6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418bb6;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe7 */
  u84f00_4 = 0xe7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418b91u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe3 */
  u84f00_4 = 0xe3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418ba3u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe4 */
  u84f00_4 = 0xe4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418bb5u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418bb6: ; /* CMP AX,0xe2 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe2u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418bf3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418bf3;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe8 */
  u84f00_4 = 0xe8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418bceu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe3 */
  u84f00_4 = 0xe3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418be0u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe4 */
  u84f00_4 = 0xe4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418bf2u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418bf3: ; /* CMP AX,0x6d */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6du);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00418cc1 */
  if (r_ZF) goto L_418cc1;
  /* CMP AX,0x6e */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6eu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00418cc1 */
  if (r_ZF) goto L_418cc1;
  /* CMP AX,0x6f */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6fu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00418cc1 */
  if (r_ZF) goto L_418cc1;
  /* CMP AX,0x70 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x70u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00418cc1 */
  if (r_ZF) goto L_418cc1;
  /* CMP AX,0x69 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x69u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418c25 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418c25;
  /* PUSH 0x64 */
  u84b00_4 = 0x64u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00418c41 */
  goto L_418c41;
L_418c25: ; /* CMP AX,0x6a */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6au);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418c2f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418c2f;
  /* PUSH 0x65 */
  u84b00_4 = 0x65u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00418c41 */
  goto L_418c41;
L_418c2f: ; /* CMP AX,0x6b */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6bu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418c39 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418c39;
  /* PUSH 0x66 */
  u84b00_4 = 0x66u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00418c41 */
  goto L_418c41;
L_418c39: ; /* CMP AX,0x6c */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6cu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418c6d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418c6d;
  /* PUSH 0x67 */
  u84b00_4 = 0x67u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_418c41: ; /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418c4eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x26 */
  u84b00_4 = 0x26u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418c5du);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x68 */
  u84b00_4 = 0x68u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418c6cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418c6d: ; /* CMP AX,0x76 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x76u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00418c93 */
  if (r_ZF) goto L_418c93;
  /* CMP AX,0x77 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x77u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00418c93 */
  if (r_ZF) goto L_418c93;
  /* CMP AX,0x78 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x78u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00418c93 */
  if (r_ZF) goto L_418c93;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418c92u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418c93: ; /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x76 */
  u84b00_4 = 0x76u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418ca2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x77 */
  u84b00_4 = 0x77u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418cb1u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x78 */
  u84b00_4 = 0x78u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418cc0u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418cc1: ; /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x22 */
  u84b00_4 = 0x22u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418cd0u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418cdfu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418ce0: ; /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x57 */
  u84b00_4 = 0x57u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418cefu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x58 */
  u84b00_4 = 0x58u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418cfeu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x59 */
  u84b00_4 = 0x59u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418d0du);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5a */
  u84b00_4 = 0x5au;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418d1cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5b */
  u84b00_4 = 0x5bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418d2bu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_418d30(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u60c00_2 = 0; uint32_t u6600_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0;
  PROF_ENTER(0x418d30u);
  /* MOV DL,byte ptr [ECX + 0x53] */
  u6600_4 = (uint32_t)(r_ECX + 0x53u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV AX,word ptr [ECX + 0x39] */
  u6600_4 = (uint32_t)(r_ECX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* INC DL */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) + 0x1u)) << 0));
  /* CMP AX,0x28 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x28u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* MOV byte ptr [ECX + 0x53],DL */
  u6600_4 = (uint32_t)(r_ECX + 0x53u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* JZ 0x00419117 */
  if (r_ZF) goto L_419117;
  /* CMP AX,0xe9 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe9u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00419117 */
  if (r_ZF) goto L_419117;
  /* CMP AX,0xea */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xeau);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418dab */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418dab;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x57 */
  u84b00_4 = 0x57u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418d65u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x58 */
  u84b00_4 = 0x58u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418d74u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xeb */
  u84f00_4 = 0xebu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418d86u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xec */
  u84f00_4 = 0xecu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418d98u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xed */
  u84f00_4 = 0xedu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418daau);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418dab: ; /* CMP AX,0x60 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x60u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418dd0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418dd0;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5c */
  u84b00_4 = 0x5cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418dc0u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x27 */
  u84b00_4 = 0x27u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418dcfu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418dd0: ; /* CMP AX,0x61 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x61u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418df5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418df5;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5d */
  u84b00_4 = 0x5du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418de5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x27 */
  u84b00_4 = 0x27u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418df4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418df5: ; /* CMP AX,0x62 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x62u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418e1a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418e1a;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5e */
  u84b00_4 = 0x5eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418e0au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x27 */
  u84b00_4 = 0x27u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418e19u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418e1a: ; /* CMP AX,0x63 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x63u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418e3f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418e3f;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5f */
  u84b00_4 = 0x5fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418e2fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x27 */
  u84b00_4 = 0x27u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418e3eu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418e3f: ; /* CMP AX,0xdf */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xdfu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418e7c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418e7c;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe5 */
  u84f00_4 = 0xe5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418e57u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe3 */
  u84f00_4 = 0xe3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418e69u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe4 */
  u84f00_4 = 0xe4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418e7bu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418e7c: ; /* CMP AX,0xe0 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe0u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418eb9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418eb9;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe6 */
  u84f00_4 = 0xe6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418e94u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe3 */
  u84f00_4 = 0xe3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418ea6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe4 */
  u84f00_4 = 0xe4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418eb8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418eb9: ; /* CMP AX,0xe1 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe1u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418ef6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418ef6;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe7 */
  u84f00_4 = 0xe7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418ed1u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe3 */
  u84f00_4 = 0xe3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418ee3u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe4 */
  u84f00_4 = 0xe4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418ef5u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418ef6: ; /* CMP AX,0xe2 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe2u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418f33 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418f33;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe8 */
  u84f00_4 = 0xe8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418f0eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe3 */
  u84f00_4 = 0xe3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418f20u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xe4 */
  u84f00_4 = 0xe4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418f32u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418f33: ; /* CMP AX,0x6d */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6du);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004190f8 */
  if (r_ZF) goto L_4190f8;
  /* CMP AX,0x6e */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6eu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004190f8 */
  if (r_ZF) goto L_4190f8;
  /* CMP AX,0x6f */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6fu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004190f8 */
  if (r_ZF) goto L_4190f8;
  /* CMP AX,0x70 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x70u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004190f8 */
  if (r_ZF) goto L_4190f8;
  /* CMP AX,0x69 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x69u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418f65 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418f65;
  /* PUSH 0x64 */
  u84b00_4 = 0x64u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00418f81 */
  goto L_418f81;
L_418f65: ; /* CMP AX,0x6a */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6au);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418f6f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418f6f;
  /* PUSH 0x65 */
  u84b00_4 = 0x65u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00418f81 */
  goto L_418f81;
L_418f6f: ; /* CMP AX,0x6b */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6bu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418f79 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418f79;
  /* PUSH 0x66 */
  u84b00_4 = 0x66u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00418f81 */
  goto L_418f81;
L_418f79: ; /* CMP AX,0x6c */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x6cu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00418fad */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418fad;
  /* PUSH 0x67 */
  u84b00_4 = 0x67u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_418f81: ; /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418f8eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x26 */
  u84b00_4 = 0x26u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418f9du);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x68 */
  u84b00_4 = 0x68u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x418facu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_418fad: ; /* CMP AX,0x76 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x76u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004190ca */
  if (r_ZF) goto L_4190ca;
  /* CMP AX,0x77 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x77u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004190ca */
  if (r_ZF) goto L_4190ca;
  /* CMP AX,0x78 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x78u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004190ca */
  if (r_ZF) goto L_4190ca;
  /* CMP AX,0x73 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x73u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041901b */
  if (r_ZF) goto L_41901b;
  /* CMP AX,0xc7 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc7u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041901b */
  if (r_ZF) goto L_41901b;
  /* CMP AX,0xc8 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc8u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041901b */
  if (r_ZF) goto L_41901b;
  /* CMP AX,0xc9 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc9u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041901b */
  if (r_ZF) goto L_41901b;
  /* CMP AX,0xca */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xcau);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041901b */
  if (r_ZF) goto L_41901b;
  /* CMP AX,0x74 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x74u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041901b */
  if (r_ZF) goto L_41901b;
  /* CMP AX,0xcb */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xcbu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041901b */
  if (r_ZF) goto L_41901b;
  /* CMP AX,0xcc */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xccu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041901b */
  if (r_ZF) goto L_41901b;
  /* CMP AX,0xcd */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xcdu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041901b */
  if (r_ZF) goto L_41901b;
  /* CMP AX,0xce */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xceu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041901b */
  if (r_ZF) goto L_41901b;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41901au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41901b: ; /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x73 */
  u84b00_4 = 0x73u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41902au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xc7 */
  u84f00_4 = 0xc7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41903cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xc8 */
  u84f00_4 = 0xc8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41904eu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xc9 */
  u84f00_4 = 0xc9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419060u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xca */
  u84f00_4 = 0xcau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419072u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x74 */
  u84b00_4 = 0x74u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419081u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xcb */
  u84f00_4 = 0xcbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419093u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xcc */
  u84f00_4 = 0xccu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4190a5u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xcd */
  u84f00_4 = 0xcdu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4190b7u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0xce */
  u84f00_4 = 0xceu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4190c9u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4190ca: ; /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x76 */
  u84b00_4 = 0x76u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4190d9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x77 */
  u84b00_4 = 0x77u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4190e8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x78 */
  u84b00_4 = 0x78u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4190f7u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4190f8: ; /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x22 */
  u84b00_4 = 0x22u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419107u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419116u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_419117: ; /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x57 */
  u84b00_4 = 0x57u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419126u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x58 */
  u84b00_4 = 0x58u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419135u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x59 */
  u84b00_4 = 0x59u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419144u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5a */
  u84b00_4 = 0x5au;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419153u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH 0x5b */
  u84b00_4 = 0x5bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419162u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_419ba0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint16_t u62100_2 = 0; uint16_t u62300_2 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x419ba0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV EAX,0xffff */
  r_EAX = 0xffffu;
  /* CMP word ptr [ESI + 0x16c],AX */
  u6800_4 = (uint32_t)(r_ESI + 0x16cu);
  u17100_2 = M16(u6800_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x00419bcd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419bcd;
  /* MOV AX,word ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV word ptr [ESI + 0x16c],AX */
  u6800_4 = (uint32_t)(r_ESI + 0x16cu);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6800_4, ua200_2);
  /* MOV byte ptr [ECX],0x0 */
  ua100_1 = 0x0u;
  W8(r_ECX, ua100_1);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_419bcd: ; /* CMP word ptr [ESI + 0x16e],AX */
  u6800_4 = (uint32_t)(r_ESI + 0x16eu);
  u17100_2 = M16(u6800_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x00419c8f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419c8f;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EDX,0x13 */
  r_EDX = 0x13u;
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419beau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00419c0d */
  if (r_ZF) goto L_419c0d;
  /* MOV CL,byte ptr [EAX + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419c0d */
  if (r_ZF) goto L_419c0d;
  /* MOV EAX,[0x00586c48] */
  r_EAX = M32(0x586c48u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00419c73 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_419c73;
  /* MOV AL,byte ptr [ESI + 0x157] */
  u6800_4 = (uint32_t)(r_ESI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00419c73 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419c73;
L_419c0d: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EDX,0x1b */
  r_EDX = 0x1bu;
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419c1du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00419c40 */
  if (r_ZF) goto L_419c40;
  /* MOV CL,byte ptr [EAX + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419c40 */
  if (r_ZF) goto L_419c40;
  /* MOV EAX,[0x00586d28] */
  r_EAX = M32(0x586d28u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00419c73 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_419c73;
  /* MOV AL,byte ptr [ESI + 0x157] */
  u6800_4 = (uint32_t)(r_ESI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00419c73 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419c73;
L_419c40: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EDX,0x1d */
  r_EDX = 0x1du;
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419c50u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00419c8f */
  if (r_ZF) goto L_419c8f;
  /* MOV CL,byte ptr [EAX + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419c8f */
  if (r_ZF) goto L_419c8f;
  /* MOV EAX,[0x00586d60] */
  r_EAX = M32(0x586d60u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00419c73 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_419c73;
  /* MOV AL,byte ptr [ESI + 0x157] */
  u6800_4 = (uint32_t)(r_ESI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419c8f */
  if (r_ZF) goto L_419c8f;
L_419c73: ; /* MOV DX,word ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV word ptr [ESI + 0x16e],DX */
  u6800_4 = (uint32_t)(r_ESI + 0x16eu);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u6800_4, ua200_2);
  /* MOV byte ptr [EAX],0x1 */
  ua100_1 = 0x1u;
  W8(r_EAX, ua100_1);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_419c8f: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_419ca0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint8_t u17c00_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint16_t u62100_2 = 0; uint16_t u62300_2 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x419ca0u);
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
  /* MOV EAX,0xffff */
  r_EAX = 0xffffu;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP word ptr [ESI + 0x16c],AX */
  u6800_4 = (uint32_t)(r_ESI + 0x16cu);
  u17100_2 = M16(u6800_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x00419cb9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419cb9;
  /* MOV EDI,0x1 */
  r_EDI = 0x1u;
L_419cb9: ; /* CMP word ptr [ESI + 0x16e],AX */
  u6800_4 = (uint32_t)(r_ESI + 0x16eu);
  u17100_2 = M16(u6800_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x00419d60 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419d60;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EDX,0x13 */
  r_EDX = 0x13u;
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419cd6u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00419cf9 */
  if (r_ZF) goto L_419cf9;
  /* MOV CL,byte ptr [EAX + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419cf9 */
  if (r_ZF) goto L_419cf9;
  /* MOV EAX,[0x00586c48] */
  r_EAX = M32(0x586c48u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00419d5f */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_419d5f;
  /* MOV AL,byte ptr [ESI + 0x157] */
  u6800_4 = (uint32_t)(r_ESI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00419d5f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419d5f;
L_419cf9: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EDX,0x1b */
  r_EDX = 0x1bu;
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419d09u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00419d2c */
  if (r_ZF) goto L_419d2c;
  /* MOV CL,byte ptr [EAX + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419d2c */
  if (r_ZF) goto L_419d2c;
  /* MOV EAX,[0x00586d28] */
  r_EAX = M32(0x586d28u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00419d5f */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_419d5f;
  /* MOV AL,byte ptr [ESI + 0x157] */
  u6800_4 = (uint32_t)(r_ESI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00419d5f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419d5f;
L_419d2c: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EDX,0x1d */
  r_EDX = 0x1du;
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419d3cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00419d60 */
  if (r_ZF) goto L_419d60;
  /* MOV CL,byte ptr [EAX + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419d60 */
  if (r_ZF) goto L_419d60;
  /* MOV EAX,[0x00586d60] */
  r_EAX = M32(0x586d60u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00419d5f */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_419d5f;
  /* MOV AL,byte ptr [ESI + 0x157] */
  u6800_4 = (uint32_t)(r_ESI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419d60 */
  if (r_ZF) goto L_419d60;
L_419d5f: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
L_419d60: ; /* MOV EAX,EDI */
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

void f_419dd0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u18700_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x419dd0u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
L_419dd5: ; /* MOV BL,byte ptr [ECX + EDX*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_ECX);
  u7b00_4 = (uint32_t)(r_EDX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST BL,BL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EBX) & ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419de1 */
  if (r_ZF) goto L_419de1;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
L_419de1: ; /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP EDX,0x3 */
  u61b00_4 = r_EDX;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00419dd5 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_419dd5;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_419df0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x419df0u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_419df7: ; /* MOV DL,byte ptr [ECX + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_ECX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419e07 */
  if (r_ZF) goto L_419e07;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00419e14 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_419e14;
L_419e07: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,0x3 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00419df7 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_419df7;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_419e14: ; /* MOV EAX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EAX = u17200_4;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419e18u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EAX,dword ptr [EAX + ECX*0x8 + 0x586d9d] */
  u7a00_4 = (uint32_t)(0x586d9du + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_EAX = u17200_4;
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_419e30(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x419e30u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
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
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419e39u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x73] */
  u6600_4 = (uint32_t)(r_EAX + 0x73u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV dword ptr [ESP + 0x8],ECX */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
L_419e5c: ; /* MOV DL,byte ptr [EDI + EAX*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EDI);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419e68 */
  if (r_ZF) goto L_419e68;
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
L_419e68: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00419e5c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_419e5c;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBP,EBP */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00419ece */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_419ece;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_419e76: ; /* LEA EBX,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EBX = u6600_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_419e7d: ; /* MOV CL,byte ptr [EDI + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419e8d */
  if (r_ZF) goto L_419e8d;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00419eb5 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_419eb5;
L_419e8d: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,0x3 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00419e7d */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_419e7d;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
L_419e96: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00401690 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419e9du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401690(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* JL 0x00419e76 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_419e76;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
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
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_419eb5: ; /* MOV EDX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EDX = u17200_4;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419ebbu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EAX,dword ptr [EAX + ECX*0x8 + 0x586d9d] */
  u7a00_4 = (uint32_t)(0x586d9du + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_EAX = u17200_4;
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* JMP 0x00419e96 */
  goto L_419e96;
L_419ece: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_419ee0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint16_t u60c00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x419ee0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* CALL dword ptr [EAX + 0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0x28u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419ee8u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00419efb */
  if (r_ZF) goto L_419efb;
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
  W32(r_ESP, 0x419ef3u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x7 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x7u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x0041a05b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a05b;
L_419efb: ; /* MOV EAX,[0x005f21ac] */
  r_EAX = M32(0x5f21acu);
  /* MOV EAX,dword ptr [EAX + 0x30] */
  u6600_4 = (uint32_t)(r_EAX + 0x30u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00419f10 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_419f10;
  /* CMP EAX,dword ptr [ESI + 0x4e] */
  u6600_4 = (uint32_t)(r_ESI + 0x4eu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x0041a05b */
  if (r_ZF) goto L_41a05b;
L_419f10: ; /* MOV ECX,dword ptr [0x005f2170] */
  r_ECX = M32(0x5f2170u);
  /* MOV EAX,dword ptr [ECX + 0xe0] */
  u6800_4 = (uint32_t)(r_ECX + 0xe0u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041a05f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a05f;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419f2au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x34 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x34u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a05b */
  if (r_ZF) goto L_41a05b;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419f3au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x24 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x24u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a05b */
  if (r_ZF) goto L_41a05b;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419f4au);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x76 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x76u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a05b */
  if (r_ZF) goto L_41a05b;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419f5au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x77 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x77u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a05b */
  if (r_ZF) goto L_41a05b;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419f6au);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x78 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x78u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a05b */
  if (r_ZF) goto L_41a05b;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419f7au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x28 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x28u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a05b */
  if (r_ZF) goto L_41a05b;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419f8au);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xe9 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe9u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a05b */
  if (r_ZF) goto L_41a05b;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419f9au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xea */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xeau);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a05b */
  if (r_ZF) goto L_41a05b;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419faau);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x32 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x32u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a05b */
  if (r_ZF) goto L_41a05b;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419fbau);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x2a */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2au);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00419fde */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419fde;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419fc8u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419fd9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0041a05b */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a05b;
L_419fde: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419fe4u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x2b */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2bu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x0041a008 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a008;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419ff2u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a003u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0041a05b */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a05b;
L_41a008: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a00eu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x60 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x60u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a038 */
  if (r_ZF) goto L_41a038;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a01au);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x61 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x61u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a038 */
  if (r_ZF) goto L_41a038;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a026u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x62 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x62u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a038 */
  if (r_ZF) goto L_41a038;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a032u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x63 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x63u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x0041a04f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a04f;
L_41a038: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x389 */
  u84f00_4 = 0x389u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a04au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0041a05b */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a05b;
L_41a04f: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a055u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CMP AX,0x37 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x37u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x0041a05f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a05f;
L_41a05b: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a05f: ; /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a070(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint16_t u60c00_2 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41a070u);
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* PUSH EBX */
  u41500_4 = r_EBX;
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
  /* MOV dword ptr [ESP + 0xc],0x0 */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = 0x0u;
  W32(u7600_4, ua300_4);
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
  /* MOV byte ptr [ESP + 0x14],CL */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7600_4, ua100_1);
  /* JNZ 0x0041a0ac */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a0ac;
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
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a0ac: ; /* MOV AL,byte ptr [ESI + 0x157] */
  u6800_4 = (uint32_t)(r_ESI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x0041a15e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a15e;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a0c1u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x73] */
  u6600_4 = (uint32_t)(r_EAX + 0x73u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV dword ptr [ESP + 0x14],ECX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
L_41a0e4: ; /* MOV CL,byte ptr [ESI + EAX*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_ESI);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0041a0f0 */
  if (r_ZF) goto L_41a0f0;
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
L_41a0f0: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0041a0e4 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41a0e4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBP,EBP */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041a133 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a133;
L_41a0fc: ; /* LEA EBX,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EBX = u6600_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_41a103: ; /* MOV CL,byte ptr [ESI + EDI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0041a113 */
  if (r_ZF) goto L_41a113;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041a145 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a145;
L_41a113: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,0x3 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0041a103 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41a103;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
L_41a11c: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00401690 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a123u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401690(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x14],EDX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* JL 0x0041a0fc */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41a0fc;
L_41a133: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* JLE 0x0041a15e */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a15e;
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
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a145: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a14bu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EAX,dword ptr [EAX + ECX*0x8 + 0x586d9d] */
  u7a00_4 = (uint32_t)(0x586d9du + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_EAX = u17200_4;
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* JMP 0x0041a11c */
  goto L_41a11c;
L_41a15e: ; /* MOV ECX,dword ptr [0x005f21b8] */
  r_ECX = M32(0x5f21b8u);
  /* PUSH 0x21 */
  u84b00_4 = 0x21u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004024c8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a16bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4024c8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041a19c */
  if (r_ZF) goto L_41a19c;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a175u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x1d */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x1du);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a193 */
  if (r_ZF) goto L_41a193;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a181u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x1e */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x1eu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a193 */
  if (r_ZF) goto L_41a193;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a18du);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xd */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xdu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x0041a19c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a19c;
L_41a193: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a19c: ; /* MOV EBX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* AND EBX,0xff */
  r_OF = 0x0u;
  r_EBX = (uint32_t)(r_EBX & 0xffu);
  r_SF = (uint8_t)((int32_t)r_EBX < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JLE 0x0041a1eb */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a1eb;
L_41a1aa: ; /* MOV EAX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP word ptr [EAX + EDI*0x2],0x0 */
  u6a00_4 = (uint32_t)(r_EDI * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  u61800_2 = u17100_2;
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JZ 0x0041a1e6 */
  if (r_ZF) goto L_41a1e6;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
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
  /* CALL 0x00401686 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a1c7u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_401686(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x36 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x36u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0041a1e6 */
  if (r_ZF) goto L_41a1e6;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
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
  /* CALL 0x00401686 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a1deu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401686(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x37 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x37u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0041a1e6 */
  if (r_ZF) goto L_41a1e6;
  /* INC dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u7600_4, ua300_4);
L_41a1e6: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041a1aa */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41a1aa;
L_41a1eb: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a1f1u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV ECX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EDX,dword ptr [ECX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* TEST byte ptr [EDX + 0x64],0x1 */
  u6600_4 = (uint32_t)(r_EDX + 0x64u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0041a25f */
  if (r_ZF) goto L_41a25f;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a211u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x75 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x75u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a250 */
  if (r_ZF) goto L_41a250;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a21du);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc3 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc3u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a250 */
  if (r_ZF) goto L_41a250;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a229u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a250 */
  if (r_ZF) goto L_41a250;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a235u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a250 */
  if (r_ZF) goto L_41a250;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a241u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CMP AX,0xc6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a250 */
  if (r_ZF) goto L_41a250;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a250: ; /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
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
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a25f: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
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
  /* MOV EAX,dword ptr [ECX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x68] */
  u6600_4 = (uint32_t)(r_EAX + 0x68u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* IMUL EAX,dword ptr [ESP] */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u17200_4 = M32(r_ESP);
  u74c00_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a280(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint16_t u60c00_2 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41a280u);
  /* SUB ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP - 0x14u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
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
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV dword ptr [ESP + 0x14],EDI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0xc],EDI */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x66] */
  u6600_4 = (uint32_t)(r_EAX + 0x66u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP dword ptr [ESI + 0x56],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV byte ptr [ESP + 0x1c],CL */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7600_4, ua100_1);
  /* MOV dword ptr [ESP + 0x18],EDI */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* JNZ 0x0041a2c0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a2c0;
L_41a2b7: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a2c0: ; /* MOV AL,byte ptr [ESI + 0x157] */
  u6800_4 = (uint32_t)(r_ESI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x0041a374 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a374;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a2d5u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x73] */
  u6600_4 = (uint32_t)(r_EAX + 0x73u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV dword ptr [ESP + 0x14],ECX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
L_41a2f8: ; /* MOV CL,byte ptr [ESI + EAX*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_ESI);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0041a304 */
  if (r_ZF) goto L_41a304;
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
L_41a304: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0041a2f8 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41a2f8;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP EBP,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_EBP, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBP - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0041a347 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a347;
L_41a310: ; /* LEA EBX,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EBX = u6600_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_41a317: ; /* MOV CL,byte ptr [ESI + EDI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_ESI);
  u7b00_4 = (uint32_t)(r_EDI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0041a327 */
  if (r_ZF) goto L_41a327;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041a35b */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a35b;
L_41a327: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,0x3 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0041a317 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41a317;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
L_41a330: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00401690 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a337u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401690(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x14],EDX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* JL 0x0041a310 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41a310;
L_41a347: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* JLE 0x0041a374 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a374;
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
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a35b: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a361u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EAX,dword ptr [EAX + ECX*0x8 + 0x586d9d] */
  u7a00_4 = (uint32_t)(0x586d9du + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_EAX = u17200_4;
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* JMP 0x0041a330 */
  goto L_41a330;
L_41a374: ; /* MOV ECX,dword ptr [0x005f21b8] */
  r_ECX = M32(0x5f21b8u);
  /* PUSH 0x21 */
  u84b00_4 = 0x21u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004024c8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a381u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4024c8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041a3b2 */
  if (r_ZF) goto L_41a3b2;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a38bu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x1d */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x1du);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a3a9 */
  if (r_ZF) goto L_41a3a9;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a397u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x1e */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x1eu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a3a9 */
  if (r_ZF) goto L_41a3a9;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a3a3u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xd */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xdu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x0041a3b2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a3b2;
L_41a3a9: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a3b2: ; /* MOV EBX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* AND EBX,0xff */
  r_OF = 0x0u;
  r_EBX = (uint32_t)(r_EBX & 0xffu);
  r_SF = (uint8_t)((int32_t)r_EBX < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JLE 0x0041a438 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a438;
L_41a3be: ; /* MOV EAX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP word ptr [EAX + EDI*0x2],0x0 */
  u6a00_4 = (uint32_t)(r_EDI * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  u61800_2 = u17100_2;
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x0041a3fc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a3fc;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* CALL 0x00401686 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a3dbu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_401686(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x36 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x36u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0041a3f6 */
  if (r_ZF) goto L_41a3f6;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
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
  /* CALL 0x00401686 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a3f2u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401686(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x37 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x37u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x0041a433 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a433;
L_41a3f6: ; /* INC dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u7600_4, ua300_4);
  /* JMP 0x0041a433 */
  goto L_41a433;
L_41a3fc: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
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
  /* CALL 0x00401686 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a40eu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_401686(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x36 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x36u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0041a42f */
  if (r_ZF) goto L_41a42f;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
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
  /* CALL 0x00401686 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a425u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401686(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x37 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x37u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0041a42f */
  if (r_ZF) goto L_41a42f;
  /* INC dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u7600_4, ua300_4);
  /* JMP 0x0041a433 */
  goto L_41a433;
L_41a42f: ; /* INC dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u7600_4, ua300_4);
L_41a433: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041a3be */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41a3be;
L_41a438: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a43eu);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x75 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x75u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a44au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc3 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc3u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a456u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a462u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a46eu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041a2b7 */
  if (r_ZF) goto L_41a2b7;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x68] */
  u6600_4 = (uint32_t)(r_EAX + 0x68u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* IMUL ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u17200_4 = M32(u7600_4);
  u74c00_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_ECX = (uint32_t)(u74e00_8);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0041a2b7 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a2b7;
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
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a4b9: ; /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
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
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a419(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint16_t u60c00_2 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41a419u);
L_41a419: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* CALL 0x00401686 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a425u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401686(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x37 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x37u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0041a42f */
  if (r_ZF) goto L_41a42f;
  /* INC dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u7600_4, ua300_4);
  /* JMP 0x0041a433 */
  goto L_41a433;
L_41a42f: ; /* INC dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u7600_4, ua300_4);
L_41a433: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041a3be */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41a3be;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a43eu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x75 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x75u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a44au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc3 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc3u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a456u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a462u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a46eu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041a2b7 */
  if (r_ZF) goto L_41a2b7;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x68] */
  u6600_4 = (uint32_t)(r_EAX + 0x68u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* IMUL ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u17200_4 = M32(u7600_4);
  u74c00_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_ECX = (uint32_t)(u74e00_8);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0041a2b7 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a2b7;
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
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a4b9: ; /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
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
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a2b7: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a3be: ; /* MOV EAX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP word ptr [EAX + EDI*0x2],0x0 */
  u6a00_4 = (uint32_t)(r_EDI * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  u61800_2 = u17100_2;
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x0041a3fc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a3fc;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* CALL 0x00401686 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a3dbu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_401686(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x36 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x36u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0041a3f6 */
  if (r_ZF) goto L_41a3f6;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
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
  /* CALL 0x00401686 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a3f2u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401686(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x37 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x37u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x0041a433 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a433;
L_41a3f6: ; /* INC dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u7600_4, ua300_4);
  /* JMP 0x0041a433 */
  goto L_41a433;
L_41a3fc: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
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
  /* CALL 0x00401686 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a40eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_401686(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x36 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x36u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0041a42f */
  if (r_ZF) goto L_41a42f;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  goto L_41a419;
}

void f_41a460(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41a460u);
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a462u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a46eu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041a2b7 */
  if (r_ZF) goto L_41a2b7;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x68] */
  u6600_4 = (uint32_t)(r_EAX + 0x68u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* IMUL ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u17200_4 = M32(u7600_4);
  u74c00_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_ECX = (uint32_t)(u74e00_8);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0041a2b7 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a2b7;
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
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a4b9: ; /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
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
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a2b7: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a466(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41a466u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a46eu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xc6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a4b9 */
  if (r_ZF) goto L_41a4b9;
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041a2b7 */
  if (r_ZF) goto L_41a2b7;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x68] */
  u6600_4 = (uint32_t)(r_EAX + 0x68u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* IMUL ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u17200_4 = M32(u7600_4);
  u74c00_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_ECX = (uint32_t)(u74e00_8);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0041a2b7 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a2b7;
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
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a4b9: ; /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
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
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a2b7: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a478(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41a478u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041a2b7 */
  if (r_ZF) goto L_41a2b7;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x68] */
  u6600_4 = (uint32_t)(r_EAX + 0x68u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* IMUL ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u17200_4 = M32(u7600_4);
  u74c00_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_ECX = (uint32_t)(u74e00_8);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0041a2b7 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a2b7;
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
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a2b7: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a4d0(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; double u4e300_10 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t ua900_4 = 0; double ua9500_10 = 0;
  PROF_ENTER(0x41a4d0u);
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
  /* FADD float ptr [ECX + 0x194] */
  u6800_4 = (uint32_t)(r_ECX + 0x194u);
  ua900_4 = M32(u6800_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* FSTP float ptr [ECX + 0x194] */
  u6800_4 = (uint32_t)(r_ECX + 0x194u);
  ua900_4 = f2u((float)(r_ST0));
  W32(u6800_4, ua900_4);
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
  /* FADD float ptr [ECX + 0x198] */
  u6800_4 = (uint32_t)(r_ECX + 0x198u);
  ua900_4 = M32(u6800_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* FSTP float ptr [ECX + 0x198] */
  u6800_4 = (uint32_t)(r_ECX + 0x198u);
  ua900_4 = f2u((float)(r_ST0));
  W32(u6800_4, ua900_4);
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
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_41a500(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double ua9700_10 = 0; double uab400_10 = 0; double uab800_10 = 0; double uac300_10 = 0; double uac900_10 = 0; double uaf400_10 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x41a500u);
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0040178f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a51bu);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40178f(cpu); r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV EAX,dword ptr [ESP] */
  u17200_4 = M32(r_ESP);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041a52d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a52d;
  /* FLD float ptr [0x0057c020] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c020u)));
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_41a52d: ; /* FILD dword ptr [ESP] */
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(r_ESP);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FIDIV dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = M32(u7600_4);
  uac300_10 = ((double)(int32_t)ua300_4);
  r_ST0 = (r_ST0 / uac300_10);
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
  /* FMUL double ptr [0x0057c238] */
  ub1700_10 = (u2d(M64(0x57c238u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FADD double ptr [0x0057c438] */
  ua9700_10 = (u2d(M64(0x57c438u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* FMULP */
  r_ST1 = (r_ST0 * r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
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
  /* FCOMP double ptr [0x0057c040] */
  uab800_10 = (u2d(M64(0x57c040u)));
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
  /* JZ 0x0041a564 */
  if (r_ZF) goto L_41a564;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [0x0057c040] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x57c040u)));
L_41a564: ; /* FDIVR double ptr [0x0057c3b8] */
  uac900_10 = (u2d(M64(0x57c3b8u)));
  r_ST0 = (uac900_10 / r_ST0);
  /* FCOM double ptr [0x0057c528] */
  uab400_10 = (u2d(M64(0x57c528u)));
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
  /* JNZ 0x0041a57f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a57f;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [0x0057c020] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c020u)));
L_41a57f: ; /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_41a590(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41a590u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* LEA EDX,[ECX + 0x16c] */
  u6800_4 = (uint32_t)(r_ECX + 0x16cu);
  r_EDX = u6800_4;
  /* MOV ESI,0x4 */
  r_ESI = 0x4u;
L_41a59e: ; /* CMP word ptr [EDX],0xffff */
  u17100_2 = M16(r_EDX);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0xffffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JZ 0x0041a5a6 */
  if (r_ZF) goto L_41a5a6;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
L_41a5a6: ; /* ADD EDX,0x2 */
  r_EDX = (uint32_t)(r_EDX + 0x2u);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  r_ZF = (uint8_t)(r_ESI == 0x0u);
  /* JNZ 0x0041a59e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a59e;
  /* MOV EDX,dword ptr [ECX + 0x184] */
  u6800_4 = (uint32_t)(r_ECX + 0x184u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JZ 0x0041a5b8 */
  if (r_ZF) goto L_41a5b8;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
L_41a5b8: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a5c0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint16_t ua200_2 = 0;
  PROF_ENTER(0x41a5c0u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ECX + 0x16c] */
  u6800_4 = (uint32_t)(r_ECX + 0x16cu);
  u17100_2 = M16(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP EDX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0041a5dd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a5dd;
  /* MOV word ptr [ECX + 0x16c],0xffff */
  u6800_4 = (uint32_t)(r_ECX + 0x16cu);
  ua200_2 = 0xffffu;
  W16(u6800_4, ua200_2);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a5dd: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ECX + 0x16e] */
  u6800_4 = (uint32_t)(r_ECX + 0x16eu);
  u17100_2 = M16(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP EDX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0041a5f6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a5f6;
  /* MOV word ptr [ECX + 0x16e],0xffff */
  u6800_4 = (uint32_t)(r_ECX + 0x16eu);
  ua200_2 = 0xffffu;
  W16(u6800_4, ua200_2);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a5f6: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ECX + 0x170] */
  u6800_4 = (uint32_t)(r_ECX + 0x170u);
  u17100_2 = M16(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP EDX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0041a60f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a60f;
  /* MOV word ptr [ECX + 0x170],0xffff */
  u6800_4 = (uint32_t)(r_ECX + 0x170u);
  ua200_2 = 0xffffu;
  W16(u6800_4, ua200_2);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a60f: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ECX + 0x172] */
  u6800_4 = (uint32_t)(r_ECX + 0x172u);
  u17100_2 = M16(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP EDX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0041a625 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a625;
  /* MOV word ptr [ECX + 0x172],0xffff */
  u6800_4 = (uint32_t)(r_ECX + 0x172u);
  ua200_2 = 0xffffu;
  W16(u6800_4, ua200_2);
L_41a625: ; /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a62d(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u6800_4 = 0;
  PROF_ENTER(0x41a62du);
  /* NOP */
  /* NOP */
  /* NOP */
  /* MOV EAX,dword ptr [ECX + 0x184] */
  u6800_4 = (uint32_t)(r_ECX + 0x184u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a638(rt_cpu *cpu) {
  
  PROF_ENTER(0x41a638u);
  /* NOP */
  /* NOP */
  /* NOP */
  /* NOP */
  /* NOP */
  /* NOP */
  /* NOP */
  /* NOP */
  {  PROF_EXIT(); f_41a640(cpu); return; }
}

void f_41a640(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint16_t u60c00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint16_t ua4400_2 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41a640u);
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
  /* MOV EAX,dword ptr [ESI + 0x184] */
  u6800_4 = (uint32_t)(r_ESI + 0x184u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x0041a657 */
  if (r_ZF) goto L_41a657;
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a657: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV BL,byte ptr [EAX + 0x66] */
  u6600_4 = (uint32_t)(r_EAX + 0x66u);
  u17000_1 = M8(u6600_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041a6b6 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a6b6;
L_41a679: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a681u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004021c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a692u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4021c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x1 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x1u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x0041a6ad */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a6ad;
  /* MOV EAX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041a6ad */
  if (r_ZF) goto L_41a6ad;
  /* MOV AX,word ptr [EAX + EDI*0x2] */
  u6a00_4 = (uint32_t)(r_EDI * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* TEST AX,AX */
  r_CF = 0x0u;
  ua4400_2 = (uint16_t)(((uint16_t)r_EAX) & ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* JBE 0x0041a6ad */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_41a6ad;
  /* CMP AX,0xffff */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xffffu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a6ad */
  if (r_ZF) goto L_41a6ad;
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
L_41a6ad: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041a679 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41a679;
  /* TEST EBP,EBP */
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041a6bd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a6bd;
L_41a6b6: ; /* POP EDI */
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a6bd: ; /* POP EDI */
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a6d0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u62100_2 = 0; uint16_t u62300_2 = 0; uint32_t u6800_4 = 0;
  PROF_ENTER(0x41a6d0u);
  /* MOV EAX,0xffff */
  r_EAX = 0xffffu;
  /* CMP word ptr [ECX + 0x16c],AX */
  u6800_4 = (uint32_t)(r_ECX + 0x16cu);
  u17100_2 = M16(u6800_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JZ 0x0041a6fc */
  if (r_ZF) goto L_41a6fc;
  /* CMP word ptr [ECX + 0x16e],AX */
  u6800_4 = (uint32_t)(r_ECX + 0x16eu);
  u17100_2 = M16(u6800_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JZ 0x0041a6fc */
  if (r_ZF) goto L_41a6fc;
  /* CMP word ptr [ECX + 0x170],AX */
  u6800_4 = (uint32_t)(r_ECX + 0x170u);
  u17100_2 = M16(u6800_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JZ 0x0041a6fc */
  if (r_ZF) goto L_41a6fc;
  /* CMP word ptr [ECX + 0x172],AX */
  u6800_4 = (uint32_t)(r_ECX + 0x172u);
  u17100_2 = M16(u6800_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JZ 0x0041a6fc */
  if (r_ZF) goto L_41a6fc;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a6fc: ; /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a710(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u62100_2 = 0; uint16_t u62300_2 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x41a710u);
  /* MOV EAX,0xffff */
  r_EAX = 0xffffu;
  /* CMP word ptr [ECX + 0x16c],AX */
  u6800_4 = (uint32_t)(r_ECX + 0x16cu);
  u17100_2 = M16(u6800_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x0041a750 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a750;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_41a720: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ECX + EAX*0x2 + 0x174] */
  u7a00_4 = (uint32_t)(0x174u + r_ECX);
  u7b00_4 = (uint32_t)(r_EAX * 0x2u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17100_2 = M16(u7d00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV dword ptr [ESI],EDX */
  ua300_4 = r_EDX;
  W32(r_ESI, ua300_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ECX + EAX*0x2 + 0x17c] */
  u7a00_4 = (uint32_t)(0x17cu + r_ECX);
  u7b00_4 = (uint32_t)(r_EAX * 0x2u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17100_2 = M16(u7d00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [ECX],EDX */
  ua300_4 = r_EDX;
  W32(r_ECX, ua300_4);
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [EDX],EAX */
  ua300_4 = r_EAX;
  W32(r_EDX, ua300_4);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a750: ; /* CMP word ptr [ECX + 0x16e],AX */
  u6800_4 = (uint32_t)(r_ECX + 0x16eu);
  u17100_2 = M16(u6800_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x0041a760 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a760;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* JMP 0x0041a720 */
  goto L_41a720;
L_41a760: ; /* CMP word ptr [ECX + 0x170],AX */
  u6800_4 = (uint32_t)(r_ECX + 0x170u);
  u17100_2 = M16(u6800_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x0041a770 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a770;
  /* MOV EAX,0x2 */
  r_EAX = 0x2u;
  /* JMP 0x0041a720 */
  goto L_41a720;
L_41a770: ; /* CMP word ptr [ECX + 0x172],AX */
  u6800_4 = (uint32_t)(r_ECX + 0x172u);
  u17100_2 = M16(u6800_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x0041a780 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a780;
  /* MOV EAX,0x3 */
  r_EAX = 0x3u;
  /* JMP 0x0041a720 */
  goto L_41a720;
L_41a780: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a790(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41a790u);
  /* PUSH EBX */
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
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV AL,byte ptr [ESI + 0x157] */
  u6800_4 = (uint32_t)(r_ESI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EBX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041a814 */
  if (r_ZF) goto L_41a814;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a7a9u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x2d */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2du);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a7ef */
  if (r_ZF) goto L_41a7ef;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a7b5u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x2e */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2eu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a7ef */
  if (r_ZF) goto L_41a7ef;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a7c1u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xb6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a7ef */
  if (r_ZF) goto L_41a7ef;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a7cdu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xb7 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb7u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a7ef */
  if (r_ZF) goto L_41a7ef;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a7d9u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xb8 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb8u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a7ef */
  if (r_ZF) goto L_41a7ef;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a7e5u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0xb9 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb9u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041a7ef */
  if (r_ZF) goto L_41a7ef;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* JMP 0x0041a7fe */
  goto L_41a7fe;
L_41a7ef: ; /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDI,0x1 */
  r_EDI = 0x1u;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402784 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a7feu);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_402784(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41a7fe: ; /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV byte ptr [ESI + 0x157],BL */
  u6800_4 = (uint32_t)(r_ESI + 0x157u);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6800_4, ua100_1);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* JZ 0x0041a814 */
  if (r_ZF) goto L_41a814;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402784 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a814u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_402784(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_41a814: ; /* POP ESI */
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a820(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u5ef00_4 = 0; uint64_t u60000_8 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0;
  PROF_ENTER(0x41a820u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a827u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402b6c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a838u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402b6c(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,AX */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(((uint16_t)r_EAX)) << 0));
  /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* CMP ECX,0x1 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0041a84d */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_41a84d;
  /* MOV ECX,0x1 */
  r_ECX = 0x1u;
L_41a84d: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x158] */
  u6800_4 = (uint32_t)(r_ESI + 0x158u);
  u17100_2 = M16(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV ECX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73000_8 = (uint64_t)((int64_t)u72e00_8 / (int64_t)u72900_8);
  r_EAX = (uint32_t)(u73000_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* CMP EAX,0x64 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x64u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x64u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0041a86d */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41a86d;
  /* MOV EAX,0x64 */
  r_EAX = 0x64u;
L_41a86d: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a870(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41a870u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b00c4 */
  r_EDX = 0x5b00c4u;
  /* MOV ECX,0xb */
  r_ECX = 0xbu;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a884u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV CL,byte ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [EAX],0x0 */
  ua300_4 = 0x0u;
  W32(r_EAX, ua300_4);
  /* MOV byte ptr [EAX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EAX, ua100_1);
  /* MOV CX,word ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV dword ptr [EAX + 0x1],EDX */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV word ptr [EAX + 0x5],CX */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u6600_4, ua200_2);
  /* MOV dword ptr [EAX + 0x7],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x7u);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
  /* MOV EDX,dword ptr [ESI + 0x168] */
  u6800_4 = (uint32_t)(r_ESI + 0x168u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041a8bb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a8bb;
  /* MOV dword ptr [ESI + 0x168],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x168u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a8bb: ; /* MOV ECX,dword ptr [EDX + 0x7] */
  u6600_4 = (uint32_t)(r_EDX + 0x7u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041a8cb */
  if (r_ZF) goto L_41a8cb;
L_41a8c2: ; /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* MOV ECX,dword ptr [EDX + 0x7] */
  u6600_4 = (uint32_t)(r_EDX + 0x7u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041a8c2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a8c2;
L_41a8cb: ; /* MOV dword ptr [EDX + 0x7],EAX */
  u6600_4 = (uint32_t)(r_EDX + 0x7u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41a920(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double uab600_10 = 0; double ub7b00_10 = 0;
  PROF_ENTER(0x41a920u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* MOV ECX,dword ptr [EBX + 0x168] */
  u6800_4 = (uint32_t)(r_EBX + 0x168u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041a941 */
  if (r_ZF) goto L_41a941;
  /* MOV AL,byte ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
L_41a934: ; /* CMP byte ptr [ECX],AL */
  u17000_1 = M8(r_ECX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0041a948 */
  if (r_ZF) goto L_41a948;
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV ECX,dword ptr [ECX + 0x7] */
  u6600_4 = (uint32_t)(r_ECX + 0x7u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041a934 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a934;
L_41a941: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a948: ; /* MOV AX,word ptr [ECX + 0x5] */
  u6600_4 = (uint32_t)(r_ECX + 0x5u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV word ptr [EDX],AX */
  ua200_2 = ((uint16_t)r_EAX);
  W16(r_EDX, ua200_2);
  /* FLD float ptr [ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6600_4);
  r_ST0 = (u2f(ua900_4));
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* TEST AH,0x41 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x41u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x0041a981 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41a981;
  /* FLD float ptr [ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6600_4);
  r_ST0 = (u2f(ua900_4));
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* FSUB float ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua900_4 = M32(u7600_4);
  ub7b00_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 - ub7b00_10);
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
  /* FSTP float ptr [ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  ua900_4 = f2u((float)(r_ST0));
  W32(u6600_4, ua900_4);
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
  /* FSTP float ptr [EAX] */
  ua900_4 = f2u((float)(r_ST0));
  W32(r_EAX, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_41a981: ; /* MOV EDX,dword ptr [ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EAX],EDX */
  ua300_4 = r_EDX;
  W32(r_EAX, ua300_4);
  /* MOV EDI,dword ptr [ECX + 0x7] */
  u6600_4 = (uint32_t)(r_ECX + 0x7u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5b00cc */
  r_EDX = 0x5b00ccu;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41a999u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4e5800(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041a9ab */
  if (r_ZF) goto L_41a9ab;
  /* MOV dword ptr [ESI + 0x7],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x7u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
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
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41a9ab: ; /* MOV dword ptr [EBX + 0x168],EDI */
  u6800_4 = (uint32_t)(r_EBX + 0x168u);
  ua300_4 = r_EDI;
  W32(u6800_4, ua300_4);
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
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41aae0(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u5ef00_4 = 0; uint32_t u60e00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0; double uab600_10 = 0;
  PROF_ENTER(0x41aae0u);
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
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,0x1 */
  r_EDI = 0x1u;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41aaefu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* ADD EAX,-0x25 */
  r_EAX = (uint32_t)(r_EAX + 0xffffffdbu);
  /* CMP EAX,0xb9 */
  r_CF = (uint8_t)(r_EAX < 0xb9u);
  u60e00_4 = (uint32_t)(r_EAX - 0xb9u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JA 0x0041b1de */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_41b1de;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x41b20c] */
  u6800_4 = (uint32_t)(r_EAX + 0x41b20cu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP dword ptr [ECX*0x4 + 0x41b1e8] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x41b1e8u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x41b1a8u: goto L_41b1a8; case 0x41b1deu: goto L_41b1de; case 0x41ad83u: goto L_41ad83; case 0x41acd7u: goto L_41acd7; case 0x41ab11u: goto L_41ab11; case 0x41b10fu: goto L_41b10f; case 0x41b17au: goto L_41b17a; case 0x41af49u: goto L_41af49; case 0x41b148u: goto L_41b148; default: cpu->EAX = r_EAX; cpu->ECX = r_ECX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_41ab11: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2e */
  u84b00_4 = 0x2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ab20u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041ab59 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41ab59;
L_41ab2c: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2e */
  u84b00_4 = 0x2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ab3fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ab53 */
  if (r_ZF) goto L_41ab53;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EDX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ac87 */
  if (r_ZF) goto L_41ac87;
L_41ab53: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041ab2c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41ab2c;
L_41ab59: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb6 */
  u84f00_4 = 0xb6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ab6bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041aba3 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41aba3;
L_41ab73: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb6 */
  u84f00_4 = 0xb6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ab89u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ab9d */
  if (r_ZF) goto L_41ab9d;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ac87 */
  if (r_ZF) goto L_41ac87;
L_41ab9d: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041ab73 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41ab73;
L_41aba3: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb7 */
  u84f00_4 = 0xb7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41abb5u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041abed */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41abed;
L_41abbd: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb7 */
  u84f00_4 = 0xb7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41abd3u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041abe7 */
  if (r_ZF) goto L_41abe7;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EDX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ac87 */
  if (r_ZF) goto L_41ac87;
L_41abe7: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041abbd */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41abbd;
L_41abed: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb8 */
  u84f00_4 = 0xb8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41abffu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041ac33 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41ac33;
L_41ac07: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb8 */
  u84f00_4 = 0xb8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ac1du);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ac2d */
  if (r_ZF) goto L_41ac2d;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ac87 */
  if (r_ZF) goto L_41ac87;
L_41ac2d: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041ac07 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41ac07;
L_41ac33: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb9 */
  u84f00_4 = 0xb9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ac45u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041ac79 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41ac79;
L_41ac4d: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb9 */
  u84f00_4 = 0xb9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ac63u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ac73 */
  if (r_ZF) goto L_41ac73;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EDX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ac87 */
  if (r_ZF) goto L_41ac87;
L_41ac73: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041ac4d */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41ac4d;
L_41ac79: ; /* MOV EDI,0x1 */
  r_EDI = 0x1u;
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41ac87: ; /* MOV EBX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041b1de */
  if (r_ZF) goto L_41b1de;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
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
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41aca2u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV CX,AX */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(((uint16_t)r_EAX)) << 0));
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* CALL 0x0040198d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41acb2u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40198d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [EAX + 0x5] */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41acbau);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x3e8 */
  r_ECX = 0x3e8u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41acc5u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41acceu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41acd7: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2d */
  u84b00_4 = 0x2du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ace6u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041ad1b */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41ad1b;
L_41acf2: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2d */
  u84b00_4 = 0x2du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ad05u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ad15 */
  if (r_ZF) goto L_41ad15;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ad7c */
  if (r_ZF) goto L_41ad7c;
L_41ad15: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041acf2 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41acf2;
L_41ad1b: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_41ad1d: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETZ DL */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041b1de */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b1de;
  /* MOV EBX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041b1de */
  if (r_ZF) goto L_41b1de;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ad47u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV CX,AX */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(((uint16_t)r_EAX)) << 0));
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* CALL 0x0040198d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ad57u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40198d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [EAX + 0x5] */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ad5fu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x3e9 */
  r_ECX = 0x3e9u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ad6au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ad73u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41ad7c: ; /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* JMP 0x0041ad1d */
  goto L_41ad1d;
L_41ad83: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2c */
  u84b00_4 = 0x2cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ad92u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041adcb */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41adcb;
L_41ad9e: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2c */
  u84b00_4 = 0x2cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41adb1u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041adc5 */
  if (r_ZF) goto L_41adc5;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041aef9 */
  if (r_ZF) goto L_41aef9;
L_41adc5: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041ad9e */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41ad9e;
L_41adcb: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb2 */
  u84f00_4 = 0xb2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41adddu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041ae15 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41ae15;
L_41ade5: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb2 */
  u84f00_4 = 0xb2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41adfbu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ae0f */
  if (r_ZF) goto L_41ae0f;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EDX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041aef9 */
  if (r_ZF) goto L_41aef9;
L_41ae0f: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041ade5 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41ade5;
L_41ae15: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb4 */
  u84f00_4 = 0xb4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ae27u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041ae5f */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41ae5f;
L_41ae2f: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb4 */
  u84f00_4 = 0xb4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ae45u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ae59 */
  if (r_ZF) goto L_41ae59;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041aef9 */
  if (r_ZF) goto L_41aef9;
L_41ae59: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041ae2f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41ae2f;
L_41ae5f: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb3 */
  u84f00_4 = 0xb3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ae71u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041aea5 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41aea5;
L_41ae79: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb3 */
  u84f00_4 = 0xb3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ae8fu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041ae9f */
  if (r_ZF) goto L_41ae9f;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EDX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041aef9 */
  if (r_ZF) goto L_41aef9;
L_41ae9f: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041ae79 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41ae79;
L_41aea5: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb5 */
  u84f00_4 = 0xb5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41aeb7u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041aeeb */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41aeeb;
L_41aebf: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb5 */
  u84f00_4 = 0xb5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41aed5u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041aee5 */
  if (r_ZF) goto L_41aee5;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041aef9 */
  if (r_ZF) goto L_41aef9;
L_41aee5: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041aebf */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41aebf;
L_41aeeb: ; /* MOV EDI,0x1 */
  r_EDI = 0x1u;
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41aef9: ; /* MOV EBX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041b1de */
  if (r_ZF) goto L_41b1de;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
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
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41af14u);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV CX,AX */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(((uint16_t)r_EAX)) << 0));
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* CALL 0x0040198d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41af24u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40198d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [EAX + 0x5] */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41af2cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x3ea */
  r_ECX = 0x3eau;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41af37u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41af40u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41af49: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x7c */
  u84b00_4 = 0x7cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41af58u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041af91 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41af91;
L_41af64: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x7c */
  u84b00_4 = 0x7cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41af77u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041af8b */
  if (r_ZF) goto L_41af8b;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041b0bf */
  if (r_ZF) goto L_41b0bf;
L_41af8b: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041af64 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41af64;
L_41af91: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xdb */
  u84f00_4 = 0xdbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41afa3u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041afdb */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41afdb;
L_41afab: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xdb */
  u84f00_4 = 0xdbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41afc1u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041afd5 */
  if (r_ZF) goto L_41afd5;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EDX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041b0bf */
  if (r_ZF) goto L_41b0bf;
L_41afd5: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041afab */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41afab;
L_41afdb: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xdc */
  u84f00_4 = 0xdcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41afedu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041b025 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41b025;
L_41aff5: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xdc */
  u84f00_4 = 0xdcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b00bu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041b01f */
  if (r_ZF) goto L_41b01f;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041b0bf */
  if (r_ZF) goto L_41b0bf;
L_41b01f: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041aff5 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41aff5;
L_41b025: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xdd */
  u84f00_4 = 0xddu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b037u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041b06b */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41b06b;
L_41b03f: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xdd */
  u84f00_4 = 0xddu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b055u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041b065 */
  if (r_ZF) goto L_41b065;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EDX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041b0bf */
  if (r_ZF) goto L_41b0bf;
L_41b065: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041b03f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41b03f;
L_41b06b: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xde */
  u84f00_4 = 0xdeu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b07du);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041b0b1 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41b0b1;
L_41b085: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA EDI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xde */
  u84f00_4 = 0xdeu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b09bu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041b0ab */
  if (r_ZF) goto L_41b0ab;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041b0bf */
  if (r_ZF) goto L_41b0bf;
L_41b0ab: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041b085 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41b085;
L_41b0b1: ; /* MOV EDI,0x1 */
  r_EDI = 0x1u;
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41b0bf: ; /* MOV EBX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041b1de */
  if (r_ZF) goto L_41b1de;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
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
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b0dau);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV CX,AX */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(((uint16_t)r_EAX)) << 0));
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* CALL 0x0040198d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b0eau);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40198d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [EAX + 0x5] */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b0f2u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x10ae */
  r_ECX = 0x10aeu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b0fdu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b106u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41b10f: ; /* CMP dword ptr [ESP + 0x14],EDI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0041b1de */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b1de;
  /* MOV ECX,0x26 */
  r_ECX = 0x26u;
  /* CALL 0x004012cb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b123u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4012cb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* TEST AH,0x40 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x0041b1de */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b1de;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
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
  /* MOV ECX,0x3eb */
  r_ECX = 0x3ebu;
  /* JMP 0x0041b1ce */
  goto L_41b1ce;
L_41b148: ; /* CMP dword ptr [ESP + 0x14],EDI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0041b1de */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b1de;
  /* MOV ECX,0x26 */
  r_ECX = 0x26u;
  /* CALL 0x004012cb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b15cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4012cb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* TEST AH,0x40 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x0041b1de */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b1de;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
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
  /* MOV ECX,0x14b5 */
  r_ECX = 0x14b5u;
  /* JMP 0x0041b1ce */
  goto L_41b1ce;
L_41b17a: ; /* CMP dword ptr [ESP + 0x14],EDI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0041b1de */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b1de;
  /* MOV ECX,0x26 */
  r_ECX = 0x26u;
  /* CALL 0x004012cb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b18au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4012cb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* TEST AH,0x40 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x0041b1de */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b1de;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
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
  /* MOV ECX,0x14b4 */
  r_ECX = 0x14b4u;
  /* JMP 0x0041b1ce */
  goto L_41b1ce;
L_41b1a8: ; /* MOV ECX,dword ptr [0x005f21b8] */
  r_ECX = M32(0x5f21b8u);
  /* PUSH 0x21 */
  u84b00_4 = 0x21u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004024c8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b1b5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4024c8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041b1de */
  if (r_ZF) goto L_41b1de;
  /* CMP dword ptr [ESP + 0x14],EDI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0041b1de */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b1de;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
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
  /* MOV ECX,0x3ec */
  r_ECX = 0x3ecu;
L_41b1ce: ; /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b1d3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b1deu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_41b1de: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; PROF_EXIT(); return; }
}

void f_41b2d0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint16_t u60c00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint16_t ua4400_2 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41b2d0u);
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
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x66] */
  u6600_4 = (uint32_t)(r_EAX + 0x66u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EBP,ECX */
  r_EBP = r_ECX;
  /* TEST EBP,EBP */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041b35d */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41b35d;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_41b2fe: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b306u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004021c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b317u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4021c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x1 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x1u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x0041b357 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b357;
  /* MOV EAX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041b357 */
  if (r_ZF) goto L_41b357;
  /* MOV AX,word ptr [EAX + EDI*0x2] */
  u6a00_4 = (uint32_t)(r_EDI * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* TEST AX,AX */
  r_CF = 0x0u;
  ua4400_2 = (uint16_t)(((uint16_t)r_EAX) & ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* JBE 0x0041b357 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_41b357;
  /* CMP AX,0xffff */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xffffu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041b357 */
  if (r_ZF) goto L_41b357;
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004027a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b342u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027a2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041b357 */
  if (r_ZF) goto L_41b357;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xffff */
  u84f00_4 = 0xffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00401942 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b357u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401942(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41b357: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041b2fe */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41b2fe;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_41b35d: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41b370(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint16_t u60c00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint16_t ua4400_2 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41b370u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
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
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV BL,byte ptr [EAX + 0x66] */
  u6600_4 = (uint32_t)(r_EAX + 0x66u);
  u17000_1 = M8(u6600_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041b3f2 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41b3f2;
L_41b395: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b39du);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004021c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b3aeu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4021c6(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x2 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x2u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x0041b3ed */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b3ed;
  /* MOV EAX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041b3ed */
  if (r_ZF) goto L_41b3ed;
  /* MOV AX,word ptr [EAX + EDI*0x2] */
  u6a00_4 = (uint32_t)(r_EDI * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* TEST AX,AX */
  r_CF = 0x0u;
  ua4400_2 = (uint16_t)(((uint16_t)r_EAX) & ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* JBE 0x0041b3ed */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_41b3ed;
  /* CMP AX,0xffff */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xffffu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041b3ed */
  if (r_ZF) goto L_41b3ed;
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004027a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b3d9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027a2(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041b3ed */
  if (r_ZF) goto L_41b3ed;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xffff */
  u84f00_4 = 0xffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00402a36 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b3edu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402a36(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41b3ed: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041b395 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41b395;
L_41b3f2: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41b400(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint16_t u60c00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint16_t ua4400_2 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41b400u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x66] */
  u6600_4 = (uint32_t)(r_EAX + 0x66u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x10],ECX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JZ 0x0041b4a4 */
  if (r_ZF) goto L_41b4a4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004025a4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b439u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4025a4(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041b4a4 */
  if (r_ZF) goto L_41b4a4;
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041b4a4 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41b4a4;
L_41b447: ; /* TEST EBP,EBP */
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041b4a4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b4a4;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b453u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004021c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b464u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4021c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x2 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x2u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x0041b49b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b49b;
  /* MOV EAX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041b49b */
  if (r_ZF) goto L_41b49b;
  /* MOV AX,word ptr [EAX + EDI*0x2] */
  u6a00_4 = (uint32_t)(r_EDI * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* TEST AX,AX */
  r_CF = 0x0u;
  ua4400_2 = (uint16_t)(((uint16_t)r_EAX) & ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* JBE 0x0041b49b */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_41b49b;
  /* CMP AX,0xffff */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xffffu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041b49b */
  if (r_ZF) goto L_41b49b;
  /* MOV ECX,dword ptr [EBX + 0x46] */
  u6600_4 = (uint32_t)(r_EBX + 0x46u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0041b49b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b49b;
  /* PUSH 0xffff */
  u84f00_4 = 0xffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x00402054 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b496u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402054(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBP,0x1 */
  r_EBP = 0x1u;
L_41b49b: ; /* MOV EAX,dword ptr [ESP + 0x10] */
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
  /* JL 0x0041b447 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41b447;
L_41b4a4: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41b4b0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint16_t u60c00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua900_4 = 0; double ub1500_10 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x41b4b0u);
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
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EBX,0x1 */
  r_EBX = 0x1u;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402991 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b4cfu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402991(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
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
  /* FMUL double ptr [0x0057c060] */
  ub1700_10 = (u2d(M64(0x57c060u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b4e4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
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
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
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
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b4f6u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* ADD EAX,-0x6 */
  r_EAX = (uint32_t)(r_EAX + 0xfffffffau);
  /* CMP EAX,0x78 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x78u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x78u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0041b540 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_41b540;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x41b654] */
  u6800_4 = (uint32_t)(r_EAX + 0x41b654u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP dword ptr [ECX*0x4 + 0x41b63c] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x41b63cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x41b52eu: goto L_41b52e; case 0x41b540u: goto L_41b540; case 0x41b519u: goto L_41b519; case 0x41b527u: goto L_41b527; case 0x41b512u: goto L_41b512; case 0x41b520u: goto L_41b520; default: cpu->EAX = r_EAX; cpu->ECX = r_ECX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_41b512: ; /* MOV ECX,0x40 */
  r_ECX = 0x40u;
  /* JMP 0x0041b533 */
  goto L_41b533;
L_41b519: ; /* MOV ECX,0x41 */
  r_ECX = 0x41u;
  /* JMP 0x0041b533 */
  goto L_41b533;
L_41b520: ; /* MOV ECX,0x42 */
  r_ECX = 0x42u;
  /* JMP 0x0041b533 */
  goto L_41b533;
L_41b527: ; /* MOV ECX,0x43 */
  r_ECX = 0x43u;
  /* JMP 0x0041b533 */
  goto L_41b533;
L_41b52e: ; /* MOV ECX,0x31 */
  r_ECX = 0x31u;
L_41b533: ; /* CALL 0x00401578 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b538u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401578(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FMUL float ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua900_4 = M32(u7600_4);
  ub1500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 * ub1500_10);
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
L_41b540: ; /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP AX,0x21 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x21u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041b562 */
  if (r_ZF) goto L_41b562;
  /* CMP AX,0x9a */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x9au);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041b562 */
  if (r_ZF) goto L_41b562;
  /* CMP AX,0x9b */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x9bu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041b562 */
  if (r_ZF) goto L_41b562;
  /* CMP AX,0x9c */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x9cu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041b562 */
  if (r_ZF) goto L_41b562;
  /* CMP AX,0x9d */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x9du);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x0041b574 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b574;
L_41b562: ; /* MOV ECX,0x21 */
  r_ECX = 0x21u;
  /* CALL 0x00401578 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b56cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; f_401578(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FMUL float ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua900_4 = M32(u7600_4);
  ub1500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 * ub1500_10);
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
L_41b574: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b57au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV DL,byte ptr [EAX + ECX*0x8 + 0x586da9] */
  u7a00_4 = (uint32_t)(0x586da9u + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* ADD EAX,-0x8 */
  r_EAX = (uint32_t)(r_EAX + 0xfffffff8u);
  /* CMP EAX,0x1f */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x1fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1fu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0041b62e */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_41b62e;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x41b6e4] */
  u6800_4 = (uint32_t)(r_EAX + 0x41b6e4u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP dword ptr [ECX*0x4 + 0x41b6d0] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x41b6d0u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x41b612u: goto L_41b612; case 0x41b62eu: goto L_41b62e; case 0x41b5c4u: goto L_41b5c4; case 0x41b5dcu: goto L_41b5dc; case 0x41b5a8u: goto L_41b5a8; default: cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_41b5a8: ; /* CMP byte ptr [ESI + 0x14b],BL */
  u6800_4 = (uint32_t)(r_ESI + 0x14bu);
  u17000_1 = M8(u6800_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x0041b62e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b62e;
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
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FMUL double ptr [0x0057c330] */
  ub1700_10 = (u2d(M64(0x57c330u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* FMUL double ptr [0x0057c470] */
  ub1700_10 = (u2d(M64(0x57c470u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_41b5c4: ; /* CMP byte ptr [ESI + 0x14b],BL */
  u6800_4 = (uint32_t)(r_ESI + 0x14bu);
  u17000_1 = M8(u6800_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x0041b62e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b62e;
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
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FADD ST0,ST0 */
  r_ST0 = (r_ST0 + r_ST0);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* FMUL double ptr [0x0057c470] */
  ub1700_10 = (u2d(M64(0x57c470u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_41b5dc: ; /* MOV AL,byte ptr [ESI + 0x14b] */
  u6800_4 = (uint32_t)(r_ESI + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x0041b5fa */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b5fa;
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
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FMUL double ptr [0x0057c4d8] */
  ub1700_10 = (u2d(M64(0x57c4d8u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* FMUL double ptr [0x0057c470] */
  ub1700_10 = (u2d(M64(0x57c470u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_41b5fa: ; /* CMP AL,0x2 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x2u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x0041b62e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b62e;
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
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FMUL double ptr [0x0057c3a8] */
  ub1700_10 = (u2d(M64(0x57c3a8u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* FMUL double ptr [0x0057c470] */
  ub1700_10 = (u2d(M64(0x57c470u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_41b612: ; /* CMP byte ptr [ESI + 0x14b],BL */
  u6800_4 = (uint32_t)(r_ESI + 0x14bu);
  u17000_1 = M8(u6800_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x0041b62e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b62e;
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
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FMUL double ptr [0x0057c238] */
  ub1700_10 = (u2d(M64(0x57c238u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* FMUL double ptr [0x0057c470] */
  ub1700_10 = (u2d(M64(0x57c470u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_41b62e: ; /* FLD float ptr [ESP + 0x8] */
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
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FMUL double ptr [0x0057c470] */
  ub1700_10 = (u2d(M64(0x57c470u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_41b710(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double ua9500_10 = 0; double uac300_10 = 0; double ub1700_10 = 0; double uba900_10 = 0;
  PROF_ENTER(0x41b710u);
  /* SUB ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP - 0x14u);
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
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* LEA EAX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x0040178f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b730u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40178f(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041b743 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b743;
  /* FLD float ptr [0x0057c014] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c014u)));
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_41b743: ; /* FLD float ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* FADD float ptr [0x0057c308] */
  ua9500_10 = (u2f(M32(0x57c308u)));
  r_ST0 = (r_ST0 + ua9500_10);
  /* MOV dword ptr [ESP + 0x4],0x1 */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = 0x1u;
  W32(u7600_4, ua300_4);
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* JL 0x0041b768 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41b768;
  /* MOV dword ptr [ESP + 0x4],EAX */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_41b768: ; /* FILD dword ptr [ESP + 0x8] */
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
  /* MOV AL,byte ptr [EDI + 0x157] */
  u6800_4 = (uint32_t)(r_EDI + 0x157u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* FMUL double ptr [0x0057c330] */
  ub1700_10 = (u2d(M64(0x57c330u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FIDIV dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = M32(u7600_4);
  uac300_10 = ((double)(int32_t)ua300_4);
  r_ST0 = (r_ST0 / uac300_10);
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FMULP */
  r_ST1 = (r_ST0 * r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FST float ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7600_4, ua900_4);
  /* JNZ 0x0041b839 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b839;
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b795u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x73] */
  u6600_4 = (uint32_t)(r_EAX + 0x73u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV dword ptr [ESP + 0x8],ECX */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
L_41b7b8: ; /* MOV CL,byte ptr [EDI + EAX*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EDI);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0041b7c4 */
  if (r_ZF) goto L_41b7c4;
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
L_41b7c4: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0041b7b8 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41b7b8;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBP,EBP */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041b80b */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41b80b;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_41b7d2: ; /* LEA EBX,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EBX = u6600_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_41b7d9: ; /* MOV CL,byte ptr [EDI + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0041b7e9 */
  if (r_ZF) goto L_41b7e9;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041b81c */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41b81c;
L_41b7e9: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,0x3 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0041b7d9 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41b7d9;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
L_41b7f2: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00401690 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b7f9u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401690(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* JL 0x0041b7d2 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41b7d2;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_41b80b: ; /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* JLE 0x0041b835 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41b835;
  /* FLD float ptr [0x0057c014] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c014u)));
  /* JMP 0x0041b839 */
  goto L_41b839;
L_41b81c: ; /* MOV EDX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EDX = u17200_4;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b822u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EAX,dword ptr [EAX + ECX*0x8 + 0x586d9d] */
  u7a00_4 = (uint32_t)(0x586d9du + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_EAX = u17200_4;
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* JMP 0x0041b7f2 */
  goto L_41b7f2;
L_41b835: ; /* FLD float ptr [ESP + 0x14] */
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
L_41b839: ; /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041b849 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41b849;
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
L_41b849: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_41b900(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0;
  PROF_ENTER(0x41b900u);
  /* MOV EAX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EAX = u17200_4;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41b904u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV AX,word ptr [EAX + 0x64] */
  u6600_4 = (uint32_t)(r_EAX + 0x64u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41b980(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u18900_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t ua900_4 = 0;
  PROF_ENTER(0x41b980u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x1b */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x0041b990 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_41b990;
  /* FLD float ptr [ECX + EAX*0x4 + 0x5a] */
  u7100_4 = (uint32_t)(0x5au + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7400_4);
  r_ST0 = (u2f(ua900_4));
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_41b990: ; /* FLD float ptr [ECX + EAX*0x4 + 0x13d] */
  u7a00_4 = (uint32_t)(0x13du + r_ECX);
  u7b00_4 = (uint32_t)(r_EAX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7d00_4);
  r_ST0 = (u2f(ua900_4));
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_41ba10(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u60c00_2 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint16_t ua200_2 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x41ba10u);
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
  /* CMP AX,0xdf */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xdfu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041ba2f */
  if (r_ZF) goto L_41ba2f;
  /* CMP AX,0xe1 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe1u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041ba2f */
  if (r_ZF) goto L_41ba2f;
  /* CMP AX,0xe0 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe0u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041ba2f */
  if (r_ZF) goto L_41ba2f;
  /* CMP AX,0xe2 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe2u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x0041ba8a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41ba8a;
L_41ba2f: ; /* MOV AL,byte ptr [ESI + 0x3d] */
  u6600_4 = (uint32_t)(r_ESI + 0x3du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x0041ba8a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41ba8a;
  /* CMP word ptr [ESI + 0x1d1],0xffff */
  u6800_4 = (uint32_t)(r_ESI + 0x1d1u);
  u17100_2 = M16(u6800_4);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0xffffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JNZ 0x0041ba8a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41ba8a;
  /* MOV CL,byte ptr [ESI + 0x14b] */
  u6800_4 = (uint32_t)(r_ESI + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP CL,0x1 */
  u60f00_1 = ((uint8_t)r_ECX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x1u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* SETNZ AL */
  u17c00_1 = (uint8_t)(!r_ZF);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17c00_1) << 0));
  /* ADD EAX,0x34 */
  r_EAX = (uint32_t)(r_EAX + 0x34u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00401c58 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ba5eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401c58(cpu); r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* MOV EAX,dword ptr [ECX + 0x18] */
  u6600_4 = (uint32_t)(r_ECX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV word ptr [ESI + 0x1d1],AX */
  u6800_4 = (uint32_t)(r_ESI + 0x1d1u);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6800_4, ua200_2);
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004027a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ba7fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027a2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV DX,word ptr [ESI + 0x4e] */
  u6600_4 = (uint32_t)(r_ESI + 0x4eu);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV word ptr [EAX + 0x381],DX */
  u6800_4 = (uint32_t)(r_EAX + 0x381u);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u6800_4, ua200_2);
L_41ba8a: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41ba90(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint8_t u17c00_1 = 0; uint16_t u49800_2 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u60c00_2 = 0; uint32_t u6600_4 = 0; uint16_t ua4400_2 = 0;
  PROF_ENTER(0x41ba90u);
  /* MOV AX,word ptr [ECX + 0x39] */
  u6600_4 = (uint32_t)(r_ECX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP AX,0x3ab */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3abu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c07c */
  if (r_ZF) goto L_41c07c;
  /* CMP AX,0xdf */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xdfu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c07c */
  if (r_ZF) goto L_41c07c;
  /* CMP AX,0xe0 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe0u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c07c */
  if (r_ZF) goto L_41c07c;
  /* CMP AX,0xe1 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe1u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c07c */
  if (r_ZF) goto L_41c07c;
  /* CMP AX,0xe2 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe2u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c07c */
  if (r_ZF) goto L_41c07c;
  /* CMP AX,0x392 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x392u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c077 */
  if (r_ZF) goto L_41c077;
  /* CMP AX,0x3f */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3fu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c077 */
  if (r_ZF) goto L_41c077;
  /* CMP AX,0x82 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x82u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c077 */
  if (r_ZF) goto L_41c077;
  /* CMP AX,0x83 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x83u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c077 */
  if (r_ZF) goto L_41c077;
  /* CMP AX,0x84 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x84u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c077 */
  if (r_ZF) goto L_41c077;
  /* CMP AX,0x85 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x85u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c077 */
  if (r_ZF) goto L_41c077;
  /* CMP AX,0x393 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x393u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c072 */
  if (r_ZF) goto L_41c072;
  /* CMP AX,0x2f */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2fu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c072 */
  if (r_ZF) goto L_41c072;
  /* CMP AX,0x86 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x86u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c072 */
  if (r_ZF) goto L_41c072;
  /* CMP AX,0x87 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x87u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c072 */
  if (r_ZF) goto L_41c072;
  /* CMP AX,0x88 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x88u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c072 */
  if (r_ZF) goto L_41c072;
  /* CMP AX,0x89 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x89u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c072 */
  if (r_ZF) goto L_41c072;
  /* CMP AX,0x394 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x394u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c06d */
  if (r_ZF) goto L_41c06d;
  /* CMP AX,0x1 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x1u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c06d */
  if (r_ZF) goto L_41c06d;
  /* CMP AX,0x8a */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x8au);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c06d */
  if (r_ZF) goto L_41c06d;
  /* CMP AX,0x8b */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x8bu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c06d */
  if (r_ZF) goto L_41c06d;
  /* CMP AX,0x8c */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x8cu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c06d */
  if (r_ZF) goto L_41c06d;
  /* CMP AX,0x8d */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x8du);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c06d */
  if (r_ZF) goto L_41c06d;
  /* CMP AX,0x395 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x395u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c068 */
  if (r_ZF) goto L_41c068;
  /* CMP AX,0x3 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c068 */
  if (r_ZF) goto L_41c068;
  /* CMP AX,0x8e */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x8eu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c068 */
  if (r_ZF) goto L_41c068;
  /* CMP AX,0x8f */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x8fu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c068 */
  if (r_ZF) goto L_41c068;
  /* CMP AX,0x90 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x90u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c068 */
  if (r_ZF) goto L_41c068;
  /* CMP AX,0x91 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x91u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c068 */
  if (r_ZF) goto L_41c068;
  /* CMP AX,0x396 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x396u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c063 */
  if (r_ZF) goto L_41c063;
  /* CMP AX,0x4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c063 */
  if (r_ZF) goto L_41c063;
  /* CMP AX,0x92 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x92u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c063 */
  if (r_ZF) goto L_41c063;
  /* CMP AX,0x93 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x93u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c063 */
  if (r_ZF) goto L_41c063;
  /* CMP AX,0x94 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x94u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c063 */
  if (r_ZF) goto L_41c063;
  /* CMP AX,0x95 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x95u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c063 */
  if (r_ZF) goto L_41c063;
  /* CMP AX,0x397 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x397u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c05f */
  if (r_ZF) goto L_41c05f;
  /* TEST AX,AX */
  ua4400_2 = (uint16_t)(((uint16_t)r_EAX) & ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* JZ 0x0041c05f */
  if (r_ZF) goto L_41c05f;
  /* CMP AX,0x96 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x96u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c05f */
  if (r_ZF) goto L_41c05f;
  /* CMP AX,0x97 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x97u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c05f */
  if (r_ZF) goto L_41c05f;
  /* CMP AX,0x98 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x98u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c05f */
  if (r_ZF) goto L_41c05f;
  /* CMP AX,0x99 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x99u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c05f */
  if (r_ZF) goto L_41c05f;
  /* CMP AX,0x3ac */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3acu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c05a */
  if (r_ZF) goto L_41c05a;
  /* CMP AX,0x28 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x28u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c05a */
  if (r_ZF) goto L_41c05a;
  /* CMP AX,0xe9 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe9u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c05a */
  if (r_ZF) goto L_41c05a;
  /* CMP AX,0xea */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xeau);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c05a */
  if (r_ZF) goto L_41c05a;
  /* CMP AX,0x398 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x398u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c055 */
  if (r_ZF) goto L_41c055;
  /* CMP AX,0x21 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x21u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c055 */
  if (r_ZF) goto L_41c055;
  /* CMP AX,0x9a */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x9au);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c055 */
  if (r_ZF) goto L_41c055;
  /* CMP AX,0x9b */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x9bu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c055 */
  if (r_ZF) goto L_41c055;
  /* CMP AX,0x9c */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x9cu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c055 */
  if (r_ZF) goto L_41c055;
  /* CMP AX,0x9d */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x9du);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c055 */
  if (r_ZF) goto L_41c055;
  /* CMP AX,0x399 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x399u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c050 */
  if (r_ZF) goto L_41c050;
  /* CMP AX,0x18 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x18u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c050 */
  if (r_ZF) goto L_41c050;
  /* CMP AX,0x9e */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x9eu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c050 */
  if (r_ZF) goto L_41c050;
  /* CMP AX,0x9f */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x9fu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c050 */
  if (r_ZF) goto L_41c050;
  /* CMP AX,0xa0 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xa0u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c050 */
  if (r_ZF) goto L_41c050;
  /* CMP AX,0xa1 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xa1u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c050 */
  if (r_ZF) goto L_41c050;
  /* CMP AX,0x3a0 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3a0u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c04b */
  if (r_ZF) goto L_41c04b;
  /* CMP AX,0x19 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x19u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c04b */
  if (r_ZF) goto L_41c04b;
  /* CMP AX,0xa2 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xa2u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c04b */
  if (r_ZF) goto L_41c04b;
  /* CMP AX,0xa3 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xa3u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c04b */
  if (r_ZF) goto L_41c04b;
  /* CMP AX,0xa4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xa4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c04b */
  if (r_ZF) goto L_41c04b;
  /* CMP AX,0xa5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xa5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c04b */
  if (r_ZF) goto L_41c04b;
  /* CMP AX,0x39a */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x39au);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c046 */
  if (r_ZF) goto L_41c046;
  /* CMP AX,0x1a */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x1au);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c046 */
  if (r_ZF) goto L_41c046;
  /* CMP AX,0xa6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xa6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c046 */
  if (r_ZF) goto L_41c046;
  /* CMP AX,0xa7 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xa7u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c046 */
  if (r_ZF) goto L_41c046;
  /* CMP AX,0xa8 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xa8u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c046 */
  if (r_ZF) goto L_41c046;
  /* CMP AX,0xa9 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xa9u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c046 */
  if (r_ZF) goto L_41c046;
  /* CMP AX,0x39b */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x39bu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c041 */
  if (r_ZF) goto L_41c041;
  /* CMP AX,0x1b */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x1bu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c041 */
  if (r_ZF) goto L_41c041;
  /* CMP AX,0xaa */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xaau);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c041 */
  if (r_ZF) goto L_41c041;
  /* CMP AX,0xab */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xabu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c041 */
  if (r_ZF) goto L_41c041;
  /* CMP AX,0xac */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xacu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c041 */
  if (r_ZF) goto L_41c041;
  /* CMP AX,0xad */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xadu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c041 */
  if (r_ZF) goto L_41c041;
  /* CMP AX,0x39c */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x39cu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c03c */
  if (r_ZF) goto L_41c03c;
  /* CMP AX,0x31 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x31u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c03c */
  if (r_ZF) goto L_41c03c;
  /* CMP AX,0xae */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xaeu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c03c */
  if (r_ZF) goto L_41c03c;
  /* CMP AX,0xaf */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xafu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c03c */
  if (r_ZF) goto L_41c03c;
  /* CMP AX,0xb0 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb0u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c03c */
  if (r_ZF) goto L_41c03c;
  /* CMP AX,0xb1 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb1u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c03c */
  if (r_ZF) goto L_41c03c;
  /* CMP AX,0x39d */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x39du);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c037 */
  if (r_ZF) goto L_41c037;
  /* CMP AX,0x2c */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2cu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c037 */
  if (r_ZF) goto L_41c037;
  /* CMP AX,0xb2 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb2u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c037 */
  if (r_ZF) goto L_41c037;
  /* CMP AX,0xb3 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb3u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c037 */
  if (r_ZF) goto L_41c037;
  /* CMP AX,0xb4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c037 */
  if (r_ZF) goto L_41c037;
  /* CMP AX,0xb5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c037 */
  if (r_ZF) goto L_41c037;
  /* CMP AX,0x39e */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x39eu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c032 */
  if (r_ZF) goto L_41c032;
  /* CMP AX,0x2e */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2eu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c032 */
  if (r_ZF) goto L_41c032;
  /* CMP AX,0xb6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c032 */
  if (r_ZF) goto L_41c032;
  /* CMP AX,0xb7 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb7u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c032 */
  if (r_ZF) goto L_41c032;
  /* CMP AX,0xb8 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb8u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c032 */
  if (r_ZF) goto L_41c032;
  /* CMP AX,0xb9 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xb9u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c032 */
  if (r_ZF) goto L_41c032;
  /* CMP AX,0x3a2 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3a2u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c02d */
  if (r_ZF) goto L_41c02d;
  /* CMP AX,0x36 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x36u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c02d */
  if (r_ZF) goto L_41c02d;
  /* CMP AX,0xbe */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xbeu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c02d */
  if (r_ZF) goto L_41c02d;
  /* CMP AX,0xbf */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xbfu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c02d */
  if (r_ZF) goto L_41c02d;
  /* CMP AX,0xc0 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc0u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c02d */
  if (r_ZF) goto L_41c02d;
  /* CMP AX,0xc1 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc1u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c02d */
  if (r_ZF) goto L_41c02d;
  /* CMP AX,0x39f */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x39fu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c028 */
  if (r_ZF) goto L_41c028;
  /* CMP AX,0x29 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x29u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c028 */
  if (r_ZF) goto L_41c028;
  /* CMP AX,0xba */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xbau);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c028 */
  if (r_ZF) goto L_41c028;
  /* CMP AX,0xbb */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xbbu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c028 */
  if (r_ZF) goto L_41c028;
  /* CMP AX,0xbc */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xbcu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c028 */
  if (r_ZF) goto L_41c028;
  /* CMP AX,0xbd */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xbdu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c028 */
  if (r_ZF) goto L_41c028;
  /* CMP AX,0x3a5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3a5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c023 */
  if (r_ZF) goto L_41c023;
  /* CMP AX,0x73 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x73u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c023 */
  if (r_ZF) goto L_41c023;
  /* CMP AX,0xc7 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc7u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c023 */
  if (r_ZF) goto L_41c023;
  /* CMP AX,0xc8 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc8u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c023 */
  if (r_ZF) goto L_41c023;
  /* CMP AX,0xc9 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc9u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c023 */
  if (r_ZF) goto L_41c023;
  /* CMP AX,0xca */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xcau);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c023 */
  if (r_ZF) goto L_41c023;
  /* CMP AX,0x3a6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3a6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c01e */
  if (r_ZF) goto L_41c01e;
  /* CMP AX,0x74 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x74u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c01e */
  if (r_ZF) goto L_41c01e;
  /* CMP AX,0xcb */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xcbu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c01e */
  if (r_ZF) goto L_41c01e;
  /* CMP AX,0xcc */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xccu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c01e */
  if (r_ZF) goto L_41c01e;
  /* CMP AX,0xcd */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xcdu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c01e */
  if (r_ZF) goto L_41c01e;
  /* CMP AX,0xce */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xceu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c01e */
  if (r_ZF) goto L_41c01e;
  /* CMP AX,0x3a7 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3a7u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c019 */
  if (r_ZF) goto L_41c019;
  /* CMP AX,0x72 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x72u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c019 */
  if (r_ZF) goto L_41c019;
  /* CMP AX,0xcf */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xcfu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c019 */
  if (r_ZF) goto L_41c019;
  /* CMP AX,0xd0 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xd0u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c019 */
  if (r_ZF) goto L_41c019;
  /* CMP AX,0xd1 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xd1u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c019 */
  if (r_ZF) goto L_41c019;
  /* CMP AX,0xd2 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xd2u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c019 */
  if (r_ZF) goto L_41c019;
  /* CMP AX,0x3a8 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3a8u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c014 */
  if (r_ZF) goto L_41c014;
  /* CMP AX,0x81 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x81u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c014 */
  if (r_ZF) goto L_41c014;
  /* CMP AX,0xd3 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xd3u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c014 */
  if (r_ZF) goto L_41c014;
  /* CMP AX,0xd4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xd4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c014 */
  if (r_ZF) goto L_41c014;
  /* CMP AX,0xd5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xd5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c014 */
  if (r_ZF) goto L_41c014;
  /* CMP AX,0xd6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xd6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c014 */
  if (r_ZF) goto L_41c014;
  /* CMP AX,0x3a9 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3a9u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c00f */
  if (r_ZF) goto L_41c00f;
  /* CMP AX,0x7a */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x7au);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c00f */
  if (r_ZF) goto L_41c00f;
  /* CMP AX,0xd7 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xd7u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c00f */
  if (r_ZF) goto L_41c00f;
  /* CMP AX,0xd8 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xd8u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c00f */
  if (r_ZF) goto L_41c00f;
  /* CMP AX,0xd9 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xd9u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c00f */
  if (r_ZF) goto L_41c00f;
  /* CMP AX,0xda */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xdau);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c00f */
  if (r_ZF) goto L_41c00f;
  /* CMP AX,0x3aa */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3aau);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c00a */
  if (r_ZF) goto L_41c00a;
  /* CMP AX,0x7c */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x7cu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c00a */
  if (r_ZF) goto L_41c00a;
  /* CMP AX,0xdb */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xdbu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c00a */
  if (r_ZF) goto L_41c00a;
  /* CMP AX,0xdc */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xdcu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c00a */
  if (r_ZF) goto L_41c00a;
  /* CMP AX,0xdd */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xddu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c00a */
  if (r_ZF) goto L_41c00a;
  /* CMP AX,0xde */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xdeu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c00a */
  if (r_ZF) goto L_41c00a;
  /* CMP AX,0x3a4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x3a4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c005 */
  if (r_ZF) goto L_41c005;
  /* CMP AX,0x75 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x75u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c005 */
  if (r_ZF) goto L_41c005;
  /* CMP AX,0xc3 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc3u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c005 */
  if (r_ZF) goto L_41c005;
  /* CMP AX,0xc4 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc4u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c005 */
  if (r_ZF) goto L_41c005;
  /* CMP AX,0xc5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0041c005 */
  if (r_ZF) goto L_41c005;
  /* CMP AX,0xc6 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xc6u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x0041c080 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41c080;
L_41c005: ; /* MOV AX,0x75 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x75u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c00a: ; /* MOV AX,0x7c */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x7cu) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c00f: ; /* MOV AX,0x7a */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x7au) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c014: ; /* MOV AX,0x81 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x81u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c019: ; /* MOV AX,0x72 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x72u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c01e: ; /* MOV AX,0x74 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x74u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c023: ; /* MOV AX,0x73 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x73u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c028: ; /* MOV AX,0x29 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x29u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c02d: ; /* MOV AX,0x36 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x36u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c032: ; /* MOV AX,0x2e */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x2eu) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c037: ; /* MOV AX,0x2c */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x2cu) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c03c: ; /* MOV AX,0x31 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x31u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c041: ; /* MOV AX,0x1b */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x1bu) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c046: ; /* MOV AX,0x1a */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x1au) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c04b: ; /* MOV AX,0x19 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x19u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c050: ; /* MOV AX,0x18 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x18u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c055: ; /* MOV AX,0x21 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x21u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c05a: ; /* MOV AX,0x28 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x28u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c05f: ; /* XOR AX,AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) ^ ((uint16_t)r_EAX))) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c063: ; /* MOV AX,0x4 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x4u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c068: ; /* MOV AX,0x3 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x3u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c06d: ; /* MOV AX,0x1 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x1u) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c072: ; /* MOV AX,0x2f */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x2fu) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c077: ; /* MOV AX,0x3f */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x3fu) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41c07c: ; /* MOV AX,0x7b */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(0x7bu) << 0));
L_41c080: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41f490(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t u17100_2 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint16_t ua200_2 = 0;
  PROF_ENTER(0x41f490u);
  /* MOV AX,word ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV word ptr [ECX + 0x32],AX */
  u6600_4 = (uint32_t)(r_ECX + 0x32u);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41f5d0(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t u41500_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x41f5d0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* CALL 0x00402914 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f5d8u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402914(cpu); r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41f5e0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u60000_8 = 0; uint32_t u6800_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41f5e0u);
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
  /* LEA EAX,[ESI + 0x108] */
  u6800_4 = (uint32_t)(r_ESI + 0x108u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESI + 0x10c] */
  u6800_4 = (uint32_t)(r_ESI + 0x10cu);
  r_EDX = u6800_4;
  /* MOV ECX,0x58607c */
  r_ECX = 0x58607cu;
  /* CALL 0x00401f87 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f5fbu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401f87(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x4c */
  r_ECX = 0x4cu;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f60cu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041f62c */
  if (r_ZF) goto L_41f62c;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x69 */
  u84b00_4 = 0x69u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x25c */
  u84f00_4 = 0x25cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004f3430 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f62au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3430(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x0041f62e */
  goto L_41f62e;
L_41f62c: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_41f62e: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x4c */
  r_ECX = 0x4cu;
  /* MOV dword ptr [ESI + 0xa4],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0xa4u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f645u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041f662 */
  if (r_ZF) goto L_41f662;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x6b */
  u84b00_4 = 0x6bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004f3430 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f660u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3430(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x0041f664 */
  goto L_41f664;
L_41f662: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_41f664: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x4c */
  r_ECX = 0x4cu;
  /* MOV dword ptr [ESI + 0x11c],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x11cu);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f67bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041f698 */
  if (r_ZF) goto L_41f698;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x6b */
  u84b00_4 = 0x6bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004f3430 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f696u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3430(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x0041f69a */
  goto L_41f69a;
L_41f698: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_41f69a: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x4c */
  r_ECX = 0x4cu;
  /* MOV dword ptr [ESI + 0x120],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x120u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f6b1u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041f6ce */
  if (r_ZF) goto L_41f6ce;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x6b */
  u84b00_4 = 0x6bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004f3430 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f6ccu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3430(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x0041f6d0 */
  goto L_41f6d0;
L_41f6ce: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_41f6d0: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x4c */
  r_ECX = 0x4cu;
  /* MOV dword ptr [ESI + 0x124],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x124u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f6e7u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041f704 */
  if (r_ZF) goto L_41f704;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x6b */
  u84b00_4 = 0x6bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004f3430 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f702u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3430(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x0041f706 */
  goto L_41f706;
L_41f704: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_41f706: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x4c */
  r_ECX = 0x4cu;
  /* MOV dword ptr [ESI + 0x128],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x128u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f71du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041f73a */
  if (r_ZF) goto L_41f73a;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x6b */
  u84b00_4 = 0x6bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004f3430 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f738u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3430(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x0041f73c */
  goto L_41f73c;
L_41f73a: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_41f73c: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x4c */
  r_ECX = 0x4cu;
  /* MOV dword ptr [ESI + 0x12c],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x12cu);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f753u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041f770 */
  if (r_ZF) goto L_41f770;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x6b */
  u84b00_4 = 0x6bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004f3430 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f76eu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3430(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x0041f772 */
  goto L_41f772;
L_41f770: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_41f772: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x4c */
  r_ECX = 0x4cu;
  /* MOV dword ptr [ESI + 0x130],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x130u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f789u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041f7a6 */
  if (r_ZF) goto L_41f7a6;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x6d */
  u84b00_4 = 0x6du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004f3430 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f7a4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3430(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x0041f7a8 */
  goto L_41f7a8;
L_41f7a6: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_41f7a8: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x7fa */
  r_ECX = 0x7fau;
  /* MOV dword ptr [ESI + 0x134],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x134u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f7bfu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041f7cc */
  if (r_ZF) goto L_41f7cc;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00401b2c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f7cau);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401b2c(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x0041f7ce */
  goto L_41f7ce;
L_41f7cc: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_41f7ce: ; /* MOV dword ptr [ESI + 0x118],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x118u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* LEA EDI,[ESI + 0x138] */
  u6800_4 = (uint32_t)(r_ESI + 0x138u);
  r_EDI = u6800_4;
  /* MOV ECX,0xe */
  r_ECX = 0xeu;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV dword ptr [ESI + 0x110],0xffffffff */
  u6800_4 = (uint32_t)(r_ESI + 0x110u);
  ua300_4 = 0xffffffffu;
  W32(u6800_4, ua300_4);
  /* LEA EDI,[ESI + 0x170] */
  u6800_4 = (uint32_t)(r_ESI + 0x170u);
  r_EDI = u6800_4;
  /* MOV ECX,0x7 */
  r_ECX = 0x7u;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* MOV dword ptr [ESI + 0x114],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x114u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* MOV dword ptr [ESI + 0x18c],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x18cu);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* MOVSX EAX,word ptr [0x00585b50] */
  r_EAX = (uint32_t)(int32_t)(int16_t)M16(0x585b50u);
  /* MOVSX ECX,word ptr [0x00585b4e] */
  r_ECX = (uint32_t)(int32_t)(int16_t)M16(0x585b4eu);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV ECX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73000_8 = (uint64_t)((int64_t)u72e00_8 / (int64_t)u72900_8);
  r_EAX = (uint32_t)(u73000_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* LEA EDI,[ESI + 0x190] */
  u6800_4 = (uint32_t)(r_ESI + 0x190u);
  r_EDI = u6800_4;
  /* MOV ECX,0x17 */
  r_ECX = 0x17u;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV word ptr [0x00585b50],DX */
  W16(0x585b50u, ((uint16_t)r_EDX));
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

void f_41f840(rt_cpu *cpu) {
  
  PROF_ENTER(0x41f840u);
  /* JMP 0x004011f9 */
  {  PROF_EXIT(); f_4011f9(cpu); return; }
}

void f_41f850(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u18300_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x41f850u);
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
  /* MOV EAX,dword ptr [ESI + 0xa4] */
  u6800_4 = (uint32_t)(r_ESI + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* MOV EBX,dword ptr [EAX + 0x1c] */
  u6600_4 = (uint32_t)(r_EAX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESI + 0x118] */
  u6800_4 = (uint32_t)(r_ESI + 0x118u);
  u17200_4 = M32(u6800_4);
  r_EDI = u17200_4;
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041f87f */
  if (r_ZF) goto L_41f87f;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x00401ce4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f872u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401ce4(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f87fu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41f87f: ; /* LEA EDI,[EBX + -0x1] */
  u6600_4 = (uint32_t)(r_EBX + 0xffffffffu);
  r_EDI = u6600_4;
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041f8a0 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41f8a0;
L_41f886: ; /* MOV ECX,dword ptr [ESI + 0xa4] */
  u6800_4 = (uint32_t)(r_ESI + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f892u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f3bd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041f89d */
  if (r_ZF) goto L_41f89d;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004026d5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f89du);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4026d5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41f89d: ; /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  r_SF = (uint8_t)((int32_t)r_EDI < (int32_t)0x0u);
  /* JNS 0x0041f886 */
  u18300_1 = (uint8_t)(!r_SF);
  if (u18300_1) goto L_41f886;
L_41f8a0: ; /* MOV EDI,dword ptr [ESI + 0x11c] */
  u6800_4 = (uint32_t)(r_ESI + 0x11cu);
  u17200_4 = M32(u6800_4);
  r_EDI = u17200_4;
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041f8c4 */
  if (r_ZF) goto L_41f8c4;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004f34d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f8b1u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f34d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f8beu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x11c],EBP */
  u6800_4 = (uint32_t)(r_ESI + 0x11cu);
  ua300_4 = r_EBP;
  W32(u6800_4, ua300_4);
L_41f8c4: ; /* MOV EDI,dword ptr [ESI + 0x120] */
  u6800_4 = (uint32_t)(r_ESI + 0x120u);
  u17200_4 = M32(u6800_4);
  r_EDI = u17200_4;
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041f8e8 */
  if (r_ZF) goto L_41f8e8;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004f34d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f8d5u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f34d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f8e2u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x120],EBP */
  u6800_4 = (uint32_t)(r_ESI + 0x120u);
  ua300_4 = r_EBP;
  W32(u6800_4, ua300_4);
L_41f8e8: ; /* MOV EDI,dword ptr [ESI + 0x124] */
  u6800_4 = (uint32_t)(r_ESI + 0x124u);
  u17200_4 = M32(u6800_4);
  r_EDI = u17200_4;
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041f90c */
  if (r_ZF) goto L_41f90c;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004f34d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f8f9u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f34d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f906u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x124],EBP */
  u6800_4 = (uint32_t)(r_ESI + 0x124u);
  ua300_4 = r_EBP;
  W32(u6800_4, ua300_4);
L_41f90c: ; /* MOV EDI,dword ptr [ESI + 0x128] */
  u6800_4 = (uint32_t)(r_ESI + 0x128u);
  u17200_4 = M32(u6800_4);
  r_EDI = u17200_4;
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041f930 */
  if (r_ZF) goto L_41f930;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004f34d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f91du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f34d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f92au);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x128],EBP */
  u6800_4 = (uint32_t)(r_ESI + 0x128u);
  ua300_4 = r_EBP;
  W32(u6800_4, ua300_4);
L_41f930: ; /* MOV EDI,dword ptr [ESI + 0x12c] */
  u6800_4 = (uint32_t)(r_ESI + 0x12cu);
  u17200_4 = M32(u6800_4);
  r_EDI = u17200_4;
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041f954 */
  if (r_ZF) goto L_41f954;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004f34d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f941u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f34d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f94eu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x12c],EBP */
  u6800_4 = (uint32_t)(r_ESI + 0x12cu);
  ua300_4 = r_EBP;
  W32(u6800_4, ua300_4);
L_41f954: ; /* MOV EDI,dword ptr [ESI + 0x130] */
  u6800_4 = (uint32_t)(r_ESI + 0x130u);
  u17200_4 = M32(u6800_4);
  r_EDI = u17200_4;
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041f978 */
  if (r_ZF) goto L_41f978;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004f34d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f965u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f34d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f972u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x130],EBP */
  u6800_4 = (uint32_t)(r_ESI + 0x130u);
  ua300_4 = r_EBP;
  W32(u6800_4, ua300_4);
L_41f978: ; /* MOV EDI,dword ptr [ESI + 0xa4] */
  u6800_4 = (uint32_t)(r_ESI + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_EDI = u17200_4;
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041f99c */
  if (r_ZF) goto L_41f99c;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004f34d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f989u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f34d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f996u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0xa4],EBP */
  u6800_4 = (uint32_t)(r_ESI + 0xa4u);
  ua300_4 = r_EBP;
  W32(u6800_4, ua300_4);
L_41f99c: ; /* MOV EDI,dword ptr [ESI + 0x134] */
  u6800_4 = (uint32_t)(r_ESI + 0x134u);
  u17200_4 = M32(u6800_4);
  r_EDI = u17200_4;
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041f9c0 */
  if (r_ZF) goto L_41f9c0;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004f34d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f9adu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f34d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f9bau);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x134],EBP */
  u6800_4 = (uint32_t)(r_ESI + 0x134u);
  ua300_4 = r_EBP;
  W32(u6800_4, ua300_4);
L_41f9c0: ; /* MOV EAX,dword ptr [ESI + 0x10c] */
  u6800_4 = (uint32_t)(r_ESI + 0x10cu);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0041fa20 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41fa20;
L_41f9cc: ; /* MOV ECX,dword ptr [ESI + 0x108] */
  u6800_4 = (uint32_t)(r_ESI + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [ECX + EDI*0x4] */
  u6a00_4 = (uint32_t)(r_EDI * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX + 0x82] */
  u6800_4 = (uint32_t)(r_EAX + 0x82u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5b00ec */
  r_EDX = 0x5b00ecu;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41f9e6u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESI + 0x108] */
  u6800_4 = (uint32_t)(r_ESI + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ECX + EDI*0x4] */
  u6a00_4 = (uint32_t)(r_EDI * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [EDX + 0x69] */
  u6600_4 = (uint32_t)(r_EDX + 0x69u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041fa01 */
  if (r_ZF) goto L_41fa01;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5b00f0 */
  r_EDX = 0x5b00f0u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fa01u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41fa01: ; /* MOV EAX,dword ptr [ESI + 0x108] */
  u6800_4 = (uint32_t)(r_ESI + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX + EDI*0x4] */
  u6a00_4 = (uint32_t)(r_EDI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5b00f4 */
  r_EDX = 0x5b00f4u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fa15u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESI + 0x10c] */
  u6800_4 = (uint32_t)(r_ESI + 0x10cu);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041f9cc */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41f9cc;
L_41fa20: ; /* MOV ECX,dword ptr [ESI + 0x108] */
  u6800_4 = (uint32_t)(r_ESI + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5b00f8 */
  r_EDX = 0x5b00f8u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fa31u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41fa60(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x41fa60u);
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
  /* MOV EAX,dword ptr [EDI + 0x10c] */
  u6800_4 = (uint32_t)(r_EDI + 0x10cu);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* LEA EBX,[EDI + 0x10c] */
  u6800_4 = (uint32_t)(r_EDI + 0x10cu);
  r_EBX = u6800_4;
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0041fad1 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41fad1;
L_41fa7a: ; /* MOV EAX,dword ptr [EDI + 0x108] */
  u6800_4 = (uint32_t)(r_EDI + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* MOV ECX,dword ptr [ECX + 0x82] */
  u6800_4 = (uint32_t)(r_ECX + 0x82u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5b00fc */
  r_EDX = 0x5b00fcu;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fa94u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [EDI + 0x108] */
  u6800_4 = (uint32_t)(r_EDI + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [EDX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EAX + 0x82],EBP */
  u6800_4 = (uint32_t)(r_EAX + 0x82u);
  ua300_4 = r_EBP;
  W32(u6800_4, ua300_4);
  /* MOV ECX,dword ptr [EDI + 0x108] */
  u6800_4 = (uint32_t)(r_EDI + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ECX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [EDX + 0x69] */
  u6600_4 = (uint32_t)(r_EDX + 0x69u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041fabe */
  if (r_ZF) goto L_41fabe;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5b0100 */
  r_EDX = 0x5b0100u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fabeu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41fabe: ; /* MOV EAX,dword ptr [EDI + 0x108] */
  u6800_4 = (uint32_t)(r_EDI + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ECX + 0x69],EBP */
  u6600_4 = (uint32_t)(r_ECX + 0x69u);
  ua300_4 = r_EBP;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EAX = u17200_4;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041fa7a */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41fa7a;
L_41fad1: ; /* MOV ECX,dword ptr [EDI + 0x108] */
  u6800_4 = (uint32_t)(r_EDI + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* LEA ESI,[EDI + 0x108] */
  u6800_4 = (uint32_t)(r_EDI + 0x108u);
  r_ESI = u6800_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5b0104 */
  r_EDX = 0x5b0104u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fae8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,0x58607c */
  r_ECX = 0x58607cu;
  /* MOV dword ptr [ESI],EBP */
  ua300_4 = r_EBP;
  W32(r_ESI, ua300_4);
  /* CALL 0x00401f87 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41faf7u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401f87(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41fb00(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x41fb00u);
  /* SUB ESP,0x25c */
  r_ESP = (uint32_t)(r_ESP - 0x25cu);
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
  /* LEA ECX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x00401f64 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fb13u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_401f64(cpu); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [EDI + 0xa4] */
  u6800_4 = (uint32_t)(r_EDI + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* LEA EAX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3720 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fb23u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3720(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* LEA ECX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_ECX = u7600_4;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CALL 0x00402720 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fb2eu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402720(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [EDI + 0xa4] */
  u6800_4 = (uint32_t)(r_EDI + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3930 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fb3au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3930(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESP + 0x278] */
  u7f00_4 = (uint32_t)(0x278u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x274] */
  u7f00_4 = (uint32_t)(0x274u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x274] */
  u7f00_4 = (uint32_t)(0x274u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [ESP + 0x278] */
  u7f00_4 = (uint32_t)(0x278u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x278] */
  u7f00_4 = (uint32_t)(0x278u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ECX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004016fe */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fb6au);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4016fe(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x25c */
  r_ESP = (uint32_t)(r_ESP + 0x25cu);
  /* RET 0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41fb80(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u5ef00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41fb80u);
  /* SUB ESP,0x260 */
  r_ESP = (uint32_t)(r_ESP - 0x260u);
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
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* CALL 0x00402cfc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fb91u);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_402cfc(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,dword ptr [ESP + 0x27c] */
  u7f00_4 = (uint32_t)(0x27cu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBP = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x278] */
  u7f00_4 = (uint32_t)(0x278u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x274] */
  u7f00_4 = (uint32_t)(0x274u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ECX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ESI,EBP */
  r_ESI = r_EBP;
  /* AND ESI,0xffff */
  r_ESI = (uint32_t)(r_ESI & 0xffffu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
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
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* CALL 0x004021e9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fbc0u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4021e9(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041fbd6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41fbd6;
  /* CALL 0x00401d3e */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fbc9u);
  { cpu->ESP = r_ESP; f_401d3e(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* ADD ESP,0x260 */
  r_ESP = (uint32_t)(r_ESP + 0x260u);
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41fbd6: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402991 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fbe6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402991(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JLE 0x0041fc72 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41fc72;
  /* MOV ECX,dword ptr [0x005f21b4] */
  r_ECX = M32(0x5f21b4u);
  /* CALL 0x00402833 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fbfdu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402833(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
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
  /* FCOMPP */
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
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* JNZ 0x0041fc72 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41fc72;
  /* MOV EDX,dword ptr [0x005f2170] */
  r_EDX = M32(0x5f2170u);
  /* MOV EAX,dword ptr [EDX + 0x77] */
  u6600_4 = (uint32_t)(r_EDX + 0x77u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041fc72 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41fc72;
  /* CALL 0x00401d3e */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fc1cu);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_401d3e(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* MOV ECX,0x3ed */
  r_ECX = 0x3edu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fc36u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fc42u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x0040114a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fc65u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40114a(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* ADD ESP,0x260 */
  r_ESP = (uint32_t)(r_ESP + 0x260u);
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41fc72: ; /* MOV EDI,dword ptr [0x005f21b0] */
  r_EDI = M32(0x5f21b0u);
  /* LEA ECX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x00401f64 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fc81u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_401f64(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [EDI + 0xa4] */
  u6800_4 = (uint32_t)(r_EDI + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* LEA EAX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3720 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fc91u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3720(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA ECX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_ECX = u7600_4;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CALL 0x00402720 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fc9cu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402720(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [EDI + 0xa4] */
  u6800_4 = (uint32_t)(r_EDI + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3930 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fca8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3930(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [ESP + 0x280] */
  u7f00_4 = (uint32_t)(0x280u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x278] */
  u7f00_4 = (uint32_t)(0x278u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x278] */
  u7f00_4 = (uint32_t)(0x278u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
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
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004016fe */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fccbu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4016fe(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CALL 0x00401d3e */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fcd0u);
  { cpu->ESP = r_ESP; f_401d3e(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [EBX + 0xa4] */
  u6800_4 = (uint32_t)(r_EBX + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3930 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fcdcu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3930(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV EAX,0x640 */
  r_EAX = 0x640u;
  /* JZ 0x0041fd02 */
  if (r_ZF) goto L_41fd02;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX + 0x10] */
  u6600_4 = (uint32_t)(r_EDX + 0x10u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fcf0u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX + 0xc] */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fcf9u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* CALL 0x00401df7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fd02u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401df7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_41fd02: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x64 */
  u84b00_4 = 0x64u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x59fac0 */
  r_ECX = 0x59fac0u;
  /* CALL 0x004ee0c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fd14u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ee0c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x1 */
  r_ECX = 0x1u;
  /* CALL 0x00402559 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fd20u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402559(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP dword ptr [0x005f21c8],EDI */
  u62400_4 = M32(0x5f21c8u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0041fd39 */
  if (r_ZF) goto L_41fd39;
  /* MOV dword ptr [0x005f21c8],EDI */
  W32(0x5f21c8u, r_EDI);
  /* MOV dword ptr [0x005f21c4],EDI */
  W32(0x5f21c4u, r_EDI);
  /* CALL 0x00402937 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fd39u);
  { cpu->ESP = r_ESP; f_402937(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_41fd39: ; /* POP EDI */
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
  /* ADD ESP,0x260 */
  r_ESP = (uint32_t)(r_ESP + 0x260u);
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41fd90(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4000_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x41fd90u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [ESI + 0x4e] */
  u6600_4 = (uint32_t)(r_ESI + 0x4eu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV dword ptr [ESP + 0xc],EAX */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* CALL dword ptr [EDX + 0x28] */
  u6600_4 = (uint32_t)(r_EDX + 0x28u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fda6u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x0041fe3a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41fe3a;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402545 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fdb6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402545(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* TEST BH,0x2 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EBX >> 8)) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0041fdcd */
  if (r_ZF) goto L_41fdcd;
  /* MOV ECX,dword ptr [EDI + 0x11c] */
  u6800_4 = (uint32_t)(r_EDI + 0x11cu);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* LEA EAX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3720 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fdcdu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3720(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41fdcd: ; /* TEST BH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EBX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0041fde2 */
  if (r_ZF) goto L_41fde2;
  /* LEA ECX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [EDI + 0x120] */
  u6800_4 = (uint32_t)(r_EDI + 0x120u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* CALL 0x004f3720 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fde2u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3720(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41fde2: ; /* TEST EBX,0x440 */
  ua4000_4 = (uint32_t)(r_EBX & 0x440u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x0041fdfa */
  if (r_ZF) goto L_41fdfa;
  /* MOV ECX,dword ptr [EDI + 0x124] */
  u6800_4 = (uint32_t)(r_EDI + 0x124u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* LEA EDX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3720 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fdfau);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f3720(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41fdfa: ; /* TEST BL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0041fe0f */
  if (r_ZF) goto L_41fe0f;
  /* MOV ECX,dword ptr [EDI + 0x128] */
  u6800_4 = (uint32_t)(r_EDI + 0x128u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* LEA EAX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3720 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fe0fu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3720(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41fe0f: ; /* TEST BL,0x2 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0041fe24 */
  if (r_ZF) goto L_41fe24;
  /* LEA ECX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [EDI + 0x12c] */
  u6800_4 = (uint32_t)(r_EDI + 0x12cu);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* CALL 0x004f3720 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fe24u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3720(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_41fe24: ; /* TEST BH,0x8 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EBX >> 8)) & 0x8u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JZ 0x0041fe3a */
  if (r_ZF) goto L_41fe3a;
  /* MOV ECX,dword ptr [EDI + 0x130] */
  u6800_4 = (uint32_t)(r_EDI + 0x130u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* LEA EDX,[ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3720 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fe3au);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f3720(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_41fe3a: ; /* POP EDI */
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
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_41fe40(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x41fe40u);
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
  /* MOV EBP,ECX */
  r_EBP = r_ECX;
  /* MOV EAX,dword ptr [EBP + 0x130] */
  u6800_4 = (uint32_t)(r_EBP + 0x130u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* MOV EBX,dword ptr [EAX + 0x1c] */
  u6600_4 = (uint32_t)(r_EAX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* JLE 0x0041fe9b */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41fe9b;
  /* MOV ESI,dword ptr [0x0059f9dc] */
  r_ESI = M32(0x59f9dcu);
L_41fe67: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041fe96 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41fe96;
L_41fe6d: ; /* MOV EDI,dword ptr [0x006163d0] */
  r_EDI = M32(0x6163d0u);
  /* IMUL EAX,ECX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD EAX,EDX */
  r_EAX = (uint32_t)(r_EAX + r_EDX);
  /* ADD EDI,EAX */
  r_EDI = (uint32_t)(r_EDI + r_EAX);
  /* LEA ESI,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* AND byte ptr [EDI + ESI*0x2 + 0x8],0xf8 */
  u7100_4 = (uint32_t)(0x8u + r_EDI);
  u7200_4 = (uint32_t)(r_ESI * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = M8(u7400_4);
  ua100_1 = (uint8_t)(ua100_1 & 0xf8u);
  W8(u7400_4, ua100_1);
  /* LEA EAX,[EDI + ESI*0x2 + 0x8] */
  /* MOV ESI,dword ptr [0x0059f9dc] */
  r_ESI = M32(0x59f9dcu);
  /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041fe6d */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41fe6d;
L_41fe96: ; /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP EDX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041fe67 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41fe67;
L_41fe9b: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,0xe */
  r_ECX = 0xeu;
  /* LEA EDI,[EBP + 0x138] */
  u6800_4 = (uint32_t)(r_EBP + 0x138u);
  r_EDI = u6800_4;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* JLE 0x0041fede */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41fede;
L_41feb0: ; /* MOV ECX,dword ptr [EBP + 0x130] */
  u6800_4 = (uint32_t)(r_EBP + 0x130u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41febcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f3bd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041fed9 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41fed9;
  /* MOV ECX,dword ptr [EBP + 0xa4] */
  u6800_4 = (uint32_t)(r_EBP + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3930 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41feceu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3930(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041fed9 */
  if (r_ZF) goto L_41fed9;
  /* MOV byte ptr [EAX + 0x156],0x0 */
  u6800_4 = (uint32_t)(r_EAX + 0x156u);
  ua100_1 = 0x0u;
  W8(u6800_4, ua100_1);
L_41fed9: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041feb0 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41feb0;
L_41fede: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_41fee4: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* SETZ CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
L_41feee: ; /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041ff50 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41ff50;
L_41fefa: ; /* MOV ECX,dword ptr [EBP + 0x130] */
  u6800_4 = (uint32_t)(r_EBP + 0x130u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ff06u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f3bd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041ff43 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41ff43;
  /* MOV ECX,dword ptr [EBP + 0xa4] */
  u6800_4 = (uint32_t)(r_EBP + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3930 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ff18u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3930(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041ff43 */
  if (r_ZF) goto L_41ff43;
  /* MOV CL,byte ptr [EAX + 0x156] */
  u6800_4 = (uint32_t)(r_EAX + 0x156u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x0041ff43 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41ff43;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETNZ DL */
  u17c00_1 = (uint8_t)(!r_ZF);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17c00_1) << 0));
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402563 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ff38u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402563(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041ff43 */
  if (r_ZF) goto L_41ff43;
  /* MOV EDI,0x1 */
  r_EDI = 0x1u;
  /* MOV EBX,EDI */
  r_EBX = r_EDI;
L_41ff43: ; /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041fefa */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41fefa;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041feee */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41feee;
L_41ff50: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x8 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x8u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x0041fee4 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41fee4;
  /* MOV EAX,dword ptr [EBP + 0xa4] */
  u6800_4 = (uint32_t)(r_EBP + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [EAX + 0x1c] */
  u6600_4 = (uint32_t)(r_EAX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* LEA EAX,[EBP + 0x13c] */
  u6800_4 = (uint32_t)(r_EBP + 0x13cu);
  r_EAX = u6800_4;
  /* MOV ECX,0x7 */
  r_ECX = 0x7u;
L_41ff76: ; /* MOV dword ptr [EAX],0x0 */
  ua300_4 = 0x0u;
  W32(r_EAX, ua300_4);
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x0041ff76 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41ff76;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* TEST EDX,EDX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00420041 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_420041;
L_41ff8c: ; /* MOV ECX,dword ptr [EBP + 0xa4] */
  u6800_4 = (uint32_t)(r_EBP + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ff98u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f3bd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00420034 */
  if (r_ZF) goto L_420034;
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
  W32(r_ESP, 0x41ffa9u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0041ffb8 */
  if (r_ZF) goto L_41ffb8;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX + 0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0x28u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ffb4u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x6 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x6u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x00420034 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_420034;
L_41ffb8: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ffbeu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [EBP + 0x108] */
  u6800_4 = (uint32_t)(r_EBP + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EDX,dword ptr [ECX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* TEST byte ptr [EDX + 0x65],0x8 */
  u6600_4 = (uint32_t)(r_EDX + 0x65u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x8u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00420034 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_420034;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00401433 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ffd9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401433(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041ffe7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41ffe7;
  /* MOV byte ptr [ESI + 0x156],AL */
  u6800_4 = (uint32_t)(r_ESI + 0x156u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6800_4, ua100_1);
  /* JMP 0x00420034 */
  goto L_420034;
L_41ffe7: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX + 0x18] */
  u6600_4 = (uint32_t)(r_EAX + 0x18u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41ffeeu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  W32(r_ESP, 0x41fff6u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41fffdu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00401df2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x42000au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401df2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV byte ptr [ESP + 0x14],AL */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* JZ 0x0042002e */
  if (r_ZF) goto L_42002e;
  /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* AND ECX,0xff */
  r_ECX = (uint32_t)(r_ECX & 0xffu);
  /* MOV EDX,dword ptr [EBP + ECX*0x8 + 0x134] */
  u7a00_4 = (uint32_t)(0x134u + r_EBP);
  u7b00_4 = (uint32_t)(r_ECX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_EDX = u17200_4;
  /* LEA ECX,[EBP + ECX*0x8 + 0x134] */
  u7a00_4 = (uint32_t)(0x134u + r_EBP);
  u7b00_4 = (uint32_t)(r_ECX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ECX = u7d00_4;
  /* ADD EDX,EDI */
  r_EDX = (uint32_t)(r_EDX + r_EDI);
  /* MOV dword ptr [ECX],EDX */
  ua300_4 = r_EDX;
  W32(r_ECX, ua300_4);
L_42002e: ; /* MOV byte ptr [ESI + 0x156],AL */
  u6800_4 = (uint32_t)(r_ESI + 0x156u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6800_4, ua100_1);
L_420034: ; /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* CMP EBX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EBX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041ff8c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41ff8c;
L_420041: ; /* MOV EDX,dword ptr [0x0059f9dc] */
  r_EDX = M32(0x59f9dcu);
  /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CALL 0x0040224d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x420059u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_40224d(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
