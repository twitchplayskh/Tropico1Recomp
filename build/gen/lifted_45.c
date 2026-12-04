#include "lifted.h"

void f_557ac6(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x557ac6u);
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
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00557ad2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557ad2;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_557ad2: ; /* CMP dword ptr [0x0061d48c],0x0 */
  u61b00_4 = M32(0x61d48cu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00557aed */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557aed;
  /* MOV CX,word ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP CX,0xff */
  u61200_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61200_2 < 0xffu);
  u61400_2 = (uint16_t)(u61200_2 - 0xffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JA 0x00557b1f */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_557b1f;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV byte ptr [EAX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EAX, ua100_1);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_557aed: ; /* LEA ECX,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_ECX = u6600_4;
  /* AND dword ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [0x005a997c] */
  u41500_4 = M32(0x5a997cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  r_EAX = u6600_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x220 */
  u84f00_4 = 0x220u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [0x0061d49c] */
  u41500_4 = M32(0x61d49cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f67c] */
  u5ef00_4 = M32(0x61f67cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557b15u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00557b1f */
  if (r_ZF) goto L_557b1f;
  /* CMP dword ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00557b2d */
  if (r_ZF) goto L_557b2d;
L_557b1f: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557b24u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x2a */
  ua300_4 = 0x2au;
  W32(r_EAX, ua300_4);
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
L_557b2d: ; /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557b30(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint64_t u6ac00_8 = 0; uint64_t u6ad00_8 = 0; uint64_t u6ae00_8 = 0; uint64_t u6af00_8 = 0; uint64_t u6b100_8 = 0; uint64_t u6b300_8 = 0; uint64_t u6b600_8 = 0; uint32_t u7600_4 = 0; uint64_t u81d00_8 = 0; uint64_t u81e00_8 = 0; uint64_t u82000_8 = 0; uint32_t u84300_4 = 0; uint8_t u8b300_1 = 0; uint8_t u8b400_1 = 0; uint8_t u8b500_1 = 0; uint8_t u8b600_1 = 0; uint64_t u8b700_8 = 0; uint64_t u8b800_8 = 0; uint64_t u8b900_8 = 0; uint64_t u8bb00_8 = 0; uint64_t u8bc00_8 = 0; uint8_t u8bd00_1 = 0; uint64_t u8be00_8 = 0; uint8_t u8c100_1 = 0; uint64_t u8c200_8 = 0; uint8_t u8c300_1 = 0; uint32_t ua1200_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x557b30u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* OR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX | r_EAX);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00557b52 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557b52;
  /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* DIV ECX */
  u6ac00_8 = (uint64_t)r_ECX;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b300_8 = (uint64_t)((uint64_t)u6b100_8 / (uint64_t)u6ac00_8);
  r_EAX = (uint32_t)(u6b300_8);
  u6b600_8 = (uint64_t)((uint64_t)u6b100_8 % (uint64_t)u6ac00_8);
  r_EDX = (uint32_t)(u6b600_8);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* DIV ECX */
  u6ac00_8 = (uint64_t)r_ECX;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b300_8 = (uint64_t)((uint64_t)u6b100_8 / (uint64_t)u6ac00_8);
  r_EAX = (uint32_t)(u6b300_8);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* JMP 0x00557b93 */
  goto L_557b93;
L_557b52: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EBX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
L_557b60: ; /* SHR ECX,0x1 */
  ua1200_4 = (uint32_t)(r_ECX & 0x1u);
  r_CF = (uint8_t)(ua1200_4 != 0x0u);
  r_ECX = SHR32(r_ECX, 0x1u);
  /* RCR EBX,0x1 */
  u8b300_1 = (uint8_t)(0x1u & 0x1fu);
  u8b700_8 = (uint64_t)r_CF;
  u8b800_8 = SHL64(u8b700_8, 0x20u);
  u8b900_8 = (uint64_t)r_EBX;
  u8bb00_8 = (uint64_t)(u8b800_8 | u8b900_8);
  u8bc00_8 = SHR64(u8bb00_8, u8b300_1);
  u8bd00_1 = (uint8_t)(0x21u - u8b300_1);
  u8be00_8 = SHL64(u8bb00_8, u8bd00_1);
  u8bb00_8 = (uint64_t)(u8bc00_8 | u8be00_8);
  r_EBX = (uint32_t)(u8bb00_8);
  /* SHR EDX,0x1 */
  ua1200_4 = (uint32_t)(r_EDX & 0x1u);
  r_CF = (uint8_t)(ua1200_4 != 0x0u);
  r_EDX = SHR32(r_EDX, 0x1u);
  /* RCR EAX,0x1 */
  u8b300_1 = (uint8_t)(0x1u & 0x1fu);
  u8b700_8 = (uint64_t)r_CF;
  u8b800_8 = SHL64(u8b700_8, 0x20u);
  u8b900_8 = (uint64_t)r_EAX;
  u8bb00_8 = (uint64_t)(u8b800_8 | u8b900_8);
  u8bc00_8 = SHR64(u8bb00_8, u8b300_1);
  u8bd00_1 = (uint8_t)(0x21u - u8b300_1);
  u8be00_8 = SHL64(u8bb00_8, u8bd00_1);
  u8bb00_8 = (uint64_t)(u8bc00_8 | u8be00_8);
  r_EAX = (uint32_t)(u8bb00_8);
  /* OR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX | r_ECX);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x00557b60 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557b60;
  /* DIV EBX */
  u6ac00_8 = (uint64_t)r_EBX;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b300_8 = (uint64_t)((uint64_t)u6b100_8 / (uint64_t)u6ac00_8);
  r_EAX = (uint32_t)(u6b300_8);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MUL dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u81d00_8 = (uint64_t)r_EAX;
  u17200_4 = M32(u7600_4);
  u81e00_8 = (uint64_t)u17200_4;
  u82000_8 = (uint64_t)(u81d00_8 * u81e00_8);
  r_EAX = (uint32_t)(u82000_8);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MUL ESI */
  u81d00_8 = (uint64_t)r_EAX;
  u81e00_8 = (uint64_t)r_ESI;
  u82000_8 = (uint64_t)(u81d00_8 * u81e00_8);
  r_EDX = (uint32_t)((uint64_t)(u82000_8) >> 32);
  r_EAX = (uint32_t)(u82000_8);
  /* ADD EDX,ECX */
  r_CF = (uint8_t)((uint32_t)(r_EDX + r_ECX) < (uint32_t)r_EDX);
  r_EDX = (uint32_t)(r_EDX + r_ECX);
  /* JC 0x00557b8e */
  if (r_CF) goto L_557b8e;
  /* CMP EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EDX < u63000_4);
  u63200_4 = (uint32_t)(r_EDX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JA 0x00557b8e */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_557b8e;
  /* JC 0x00557b8f */
  if (r_CF) goto L_557b8f;
  /* CMP EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EAX < u63000_4);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JBE 0x00557b8f */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_557b8f;
L_557b8e: ; /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
L_557b8f: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
L_557b93: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557ba0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint64_t u6ac00_8 = 0; uint64_t u6ad00_8 = 0; uint64_t u6ae00_8 = 0; uint64_t u6af00_8 = 0; uint64_t u6b100_8 = 0; uint64_t u6b300_8 = 0; uint64_t u6b600_8 = 0; uint32_t u7600_4 = 0; uint64_t u81d00_8 = 0; uint64_t u81e00_8 = 0; uint64_t u82000_8 = 0; uint32_t u84300_4 = 0; uint8_t u8b300_1 = 0; uint8_t u8b400_1 = 0; uint8_t u8b500_1 = 0; uint8_t u8b600_1 = 0; uint64_t u8b700_8 = 0; uint64_t u8b800_8 = 0; uint64_t u8b900_8 = 0; uint64_t u8bb00_8 = 0; uint64_t u8bc00_8 = 0; uint8_t u8bd00_1 = 0; uint64_t u8be00_8 = 0; uint8_t u8c100_1 = 0; uint64_t u8c200_8 = 0; uint8_t u8c300_1 = 0; uint32_t ua1200_4 = 0; uint32_t ua300_4 = 0; uint32_t ua5d00_4 = 0;
  PROF_ENTER(0x557ba0u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* OR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX | r_EAX);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00557bc1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557bc1;
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* DIV ECX */
  u6ac00_8 = (uint64_t)r_ECX;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b600_8 = (uint64_t)((uint64_t)u6b100_8 % (uint64_t)u6ac00_8);
  r_EDX = (uint32_t)(u6b600_8);
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* DIV ECX */
  u6ac00_8 = (uint64_t)r_ECX;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b600_8 = (uint64_t)((uint64_t)u6b100_8 % (uint64_t)u6ac00_8);
  r_EDX = (uint32_t)(u6b600_8);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* JMP 0x00557c11 */
  goto L_557c11;
L_557bc1: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
L_557bcf: ; /* SHR ECX,0x1 */
  ua1200_4 = (uint32_t)(r_ECX & 0x1u);
  r_CF = (uint8_t)(ua1200_4 != 0x0u);
  r_ECX = SHR32(r_ECX, 0x1u);
  /* RCR EBX,0x1 */
  u8b300_1 = (uint8_t)(0x1u & 0x1fu);
  u8b700_8 = (uint64_t)r_CF;
  u8b800_8 = SHL64(u8b700_8, 0x20u);
  u8b900_8 = (uint64_t)r_EBX;
  u8bb00_8 = (uint64_t)(u8b800_8 | u8b900_8);
  u8bc00_8 = SHR64(u8bb00_8, u8b300_1);
  u8bd00_1 = (uint8_t)(0x21u - u8b300_1);
  u8be00_8 = SHL64(u8bb00_8, u8bd00_1);
  u8bb00_8 = (uint64_t)(u8bc00_8 | u8be00_8);
  r_EBX = (uint32_t)(u8bb00_8);
  /* SHR EDX,0x1 */
  ua1200_4 = (uint32_t)(r_EDX & 0x1u);
  r_CF = (uint8_t)(ua1200_4 != 0x0u);
  r_EDX = SHR32(r_EDX, 0x1u);
  /* RCR EAX,0x1 */
  u8b300_1 = (uint8_t)(0x1u & 0x1fu);
  u8b700_8 = (uint64_t)r_CF;
  u8b800_8 = SHL64(u8b700_8, 0x20u);
  u8b900_8 = (uint64_t)r_EAX;
  u8bb00_8 = (uint64_t)(u8b800_8 | u8b900_8);
  u8bc00_8 = SHR64(u8bb00_8, u8b300_1);
  u8bd00_1 = (uint8_t)(0x21u - u8b300_1);
  u8be00_8 = SHL64(u8bb00_8, u8bd00_1);
  u8bb00_8 = (uint64_t)(u8bc00_8 | u8be00_8);
  r_EAX = (uint32_t)(u8bb00_8);
  /* OR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX | r_ECX);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x00557bcf */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557bcf;
  /* DIV EBX */
  u6ac00_8 = (uint64_t)r_EBX;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b300_8 = (uint64_t)((uint64_t)u6b100_8 / (uint64_t)u6ac00_8);
  r_EAX = (uint32_t)(u6b300_8);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MUL dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u81d00_8 = (uint64_t)r_EAX;
  u17200_4 = M32(u7600_4);
  u81e00_8 = (uint64_t)u17200_4;
  u82000_8 = (uint64_t)(u81d00_8 * u81e00_8);
  r_EAX = (uint32_t)(u82000_8);
  /* XCHG EAX,ECX */
  ua5d00_4 = r_EAX;
  r_EAX = r_ECX;
  r_ECX = ua5d00_4;
  /* MUL dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u81d00_8 = (uint64_t)r_EAX;
  u17200_4 = M32(u7600_4);
  u81e00_8 = (uint64_t)u17200_4;
  u82000_8 = (uint64_t)(u81d00_8 * u81e00_8);
  r_EDX = (uint32_t)((uint64_t)(u82000_8) >> 32);
  r_EAX = (uint32_t)(u82000_8);
  /* ADD EDX,ECX */
  r_CF = (uint8_t)((uint32_t)(r_EDX + r_ECX) < (uint32_t)r_EDX);
  r_EDX = (uint32_t)(r_EDX + r_ECX);
  /* JC 0x00557bfa */
  if (r_CF) goto L_557bfa;
  /* CMP EDX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EDX < u63000_4);
  u63200_4 = (uint32_t)(r_EDX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JA 0x00557bfa */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_557bfa;
  /* JC 0x00557c02 */
  if (r_CF) goto L_557c02;
  /* CMP EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EAX < u63000_4);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JBE 0x00557c02 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_557c02;
L_557bfa: ; /* SUB EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_CF = (uint8_t)(r_EAX < u17200_4);
  u17200_4 = M32(u7600_4);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
  /* SBB EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u48c00_4 = (uint32_t)r_CF;
  u17200_4 = M32(u7600_4);
  u49000_4 = (uint32_t)(r_EDX - u17200_4);
  r_EDX = (uint32_t)(u49000_4 - u48c00_4);
L_557c02: ; /* SUB EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_CF = (uint8_t)(r_EAX < u17200_4);
  u17200_4 = M32(u7600_4);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
  /* SBB EDX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u48c00_4 = (uint32_t)r_CF;
  u17200_4 = M32(u7600_4);
  u49000_4 = (uint32_t)(r_EDX - u17200_4);
  r_EDX = (uint32_t)(u49000_4 - u48c00_4);
  /* NEG EDX */
  r_EDX = (uint32_t)(-r_EDX);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EDX,0x0 */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EDX - 0x0u);
  r_EDX = (uint32_t)(u49000_4 - u48c00_4);
L_557c11: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557c15(rt_cpu *cpu) {
  uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint16_t ua200_2 = 0;
  PROF_ENTER(0x557c15u);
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
  /* FSTSW word ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua200_2 = r_FPUStatusWord;
  W16(u6600_4, ua200_2);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557dcd */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557c25u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_557dcd(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ECX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557c28(rt_cpu *cpu) {
  uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint16_t ua200_2 = 0; uint16_t uaa700_2 = 0; uint16_t uaa800_2 = 0; uint16_t uaa900_2 = 0;
  PROF_ENTER(0x557c28u);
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
  /* FNSTSW word ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua200_2 = r_FPUStatusWord;
  W16(u6600_4, ua200_2);
  /* FNCLEX */
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557dcd */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557c39u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_557dcd(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ECX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557c3c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x557c3cu);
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
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTCW word ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua200_2 = r_FPUControlWord;
  W16(u6600_4, ua200_2);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557cb2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557c4du);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_557cb2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* NOT EAX */
  r_EAX = (uint32_t)(~r_EAX);
  /* AND ESI,EAX */
  r_ESI = (uint32_t)(r_ESI & r_EAX);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX & u17200_4);
  /* OR ESI,EAX */
  r_ESI = (uint32_t)(r_ESI | r_EAX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557d44 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557c64u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_557d44(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV dword ptr [EBP + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* FLDCW word ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua200_2 = M16(u6600_4);
  r_FPUControlWord = ua200_2;
  /* MOV EAX,ESI */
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->FPUControlWord = r_FPUControlWord; PROF_EXIT(); return; }
}

void f_557c71(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x557c71u);
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0xfff7ffff */
  r_EAX = (uint32_t)(r_EAX & 0xfff7ffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557c84u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_557c3c(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557cb2(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x557cb2u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* TEST BL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x00557cc3 */
  if (r_ZF) goto L_557cc3;
  /* PUSH 0x10 */
  u84b00_4 = 0x10u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_557cc3: ; /* TEST BL,0x4 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557cca */
  if (r_ZF) goto L_557cca;
  /* OR AL,0x8 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x8u)) << 0));
L_557cca: ; /* TEST BL,0x8 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x8u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557cd1 */
  if (r_ZF) goto L_557cd1;
  /* OR AL,0x4 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x4u)) << 0));
L_557cd1: ; /* TEST BL,0x10 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557cd8 */
  if (r_ZF) goto L_557cd8;
  /* OR AL,0x2 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x2u)) << 0));
L_557cd8: ; /* TEST BL,0x20 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x20u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557cdf */
  if (r_ZF) goto L_557cdf;
  /* OR AL,0x1 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x1u)) << 0));
L_557cdf: ; /* TEST BL,0x2 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557ce9 */
  if (r_ZF) goto L_557ce9;
  /* OR EAX,0x80000 */
  r_EAX = (uint32_t)(r_EAX | 0x80000u);
L_557ce9: ; /* MOVZX ECX,BX */
  r_ECX = (uint32_t)((uint16_t)r_EBX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* MOV ESI,0xc00 */
  r_ESI = 0xc00u;
  /* MOV EDI,0x300 */
  r_EDI = 0x300u;
  /* AND EDX,ESI */
  r_EDX = (uint32_t)(r_EDX & r_ESI);
  r_ZF = (uint8_t)(r_EDX == 0x0u);
  /* MOV EBP,0x200 */
  r_EBP = 0x200u;
  /* JZ 0x00557d21 */
  if (r_ZF) goto L_557d21;
  /* CMP EDX,0x400 */
  u61500_4 = r_EDX;
  u61700_4 = (uint32_t)(u61500_4 - 0x400u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x00557d1e */
  if (r_ZF) goto L_557d1e;
  /* CMP EDX,0x800 */
  u61500_4 = r_EDX;
  u61700_4 = (uint32_t)(u61500_4 - 0x800u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x00557d1a */
  if (r_ZF) goto L_557d1a;
  /* CMP EDX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00557d21 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557d21;
  /* OR EAX,EDI */
  r_EAX = (uint32_t)(r_EAX | r_EDI);
  /* JMP 0x00557d21 */
  goto L_557d21;
L_557d1a: ; /* OR EAX,EBP */
  r_EAX = (uint32_t)(r_EAX | r_EBP);
  /* JMP 0x00557d21 */
  goto L_557d21;
L_557d1e: ; /* OR AH,0x1 */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EAX >> 8)) | 0x1u)) << 8));
L_557d21: ; /* AND ECX,EDI */
  r_ECX = (uint32_t)(r_ECX & r_EDI);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JZ 0x00557d31 */
  if (r_ZF) goto L_557d31;
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00557d36 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557d36;
  /* OR EAX,0x10000 */
  r_EAX = (uint32_t)(r_EAX | 0x10000u);
  /* JMP 0x00557d36 */
  goto L_557d36;
L_557d31: ; /* OR EAX,0x20000 */
  r_EAX = (uint32_t)(r_EAX | 0x20000u);
L_557d36: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* TEST BH,0x10 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EBX >> 8)) & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JZ 0x00557d43 */
  if (r_ZF) goto L_557d43;
  /* OR EAX,0x40000 */
  r_EAX = (uint32_t)(r_EAX | 0x40000u);
L_557d43: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557d44(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4000_4 = 0;
  PROF_ENTER(0x557d44u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* TEST BL,0x10 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557d54 */
  if (r_ZF) goto L_557d54;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_557d54: ; /* TEST BL,0x8 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x8u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557d5b */
  if (r_ZF) goto L_557d5b;
  /* OR AL,0x4 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x4u)) << 0));
L_557d5b: ; /* TEST BL,0x4 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557d62 */
  if (r_ZF) goto L_557d62;
  /* OR AL,0x8 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x8u)) << 0));
L_557d62: ; /* TEST BL,0x2 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557d69 */
  if (r_ZF) goto L_557d69;
  /* OR AL,0x10 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x10u)) << 0));
L_557d69: ; /* TEST BL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557d70 */
  if (r_ZF) goto L_557d70;
  /* OR AL,0x20 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x20u)) << 0));
L_557d70: ; /* TEST EBX,0x80000 */
  ua4000_4 = (uint32_t)(r_EBX & 0x80000u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x00557d7a */
  if (r_ZF) goto L_557d7a;
  /* OR AL,0x2 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x2u)) << 0));
L_557d7a: ; /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* MOV EDX,0x300 */
  r_EDX = 0x300u;
  /* AND ECX,EDX */
  r_ECX = (uint32_t)(r_ECX & r_EDX);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* MOV ESI,0x200 */
  r_ESI = 0x200u;
  /* JZ 0x00557da7 */
  if (r_ZF) goto L_557da7;
  /* CMP ECX,0x100 */
  u61500_4 = r_ECX;
  u61700_4 = (uint32_t)(u61500_4 - 0x100u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x00557da4 */
  if (r_ZF) goto L_557da4;
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00557d9f */
  if (r_ZF) goto L_557d9f;
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00557da7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557da7;
  /* OR AH,0xc */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EAX >> 8)) | 0xcu)) << 8));
  /* JMP 0x00557da7 */
  goto L_557da7;
L_557d9f: ; /* OR AH,0x8 */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EAX >> 8)) | 0x8u)) << 8));
  /* JMP 0x00557da7 */
  goto L_557da7;
L_557da4: ; /* OR AH,0x4 */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EAX >> 8)) | 0x4u)) << 8));
L_557da7: ; /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* AND ECX,0x30000 */
  r_ECX = (uint32_t)(r_ECX & 0x30000u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00557dbd */
  if (r_ZF) goto L_557dbd;
  /* CMP ECX,0x10000 */
  u61500_4 = r_ECX;
  u61700_4 = (uint32_t)(u61500_4 - 0x10000u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x00557dbf */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557dbf;
  /* OR EAX,ESI */
  r_EAX = (uint32_t)(r_EAX | r_ESI);
  /* JMP 0x00557dbf */
  goto L_557dbf;
L_557dbd: ; /* OR EAX,EDX */
  r_EAX = (uint32_t)(r_EAX | r_EDX);
L_557dbf: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* TEST EBX,0x40000 */
  ua4000_4 = (uint32_t)(r_EBX & 0x40000u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JZ 0x00557dcc */
  if (r_ZF) goto L_557dcc;
  /* OR AH,0x10 */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EAX >> 8)) | 0x10u)) << 8));
L_557dcc: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557dcd(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x557dcdu);
  /* MOV CL,byte ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST CL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557ddb */
  if (r_ZF) goto L_557ddb;
  /* PUSH 0x10 */
  u84b00_4 = 0x10u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_557ddb: ; /* TEST CL,0x4 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557de2 */
  if (r_ZF) goto L_557de2;
  /* OR AL,0x8 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x8u)) << 0));
L_557de2: ; /* TEST CL,0x8 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x8u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557de9 */
  if (r_ZF) goto L_557de9;
  /* OR AL,0x4 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x4u)) << 0));
L_557de9: ; /* TEST CL,0x10 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557df0 */
  if (r_ZF) goto L_557df0;
  /* OR AL,0x2 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x2u)) << 0));
L_557df0: ; /* TEST CL,0x20 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x20u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557df7 */
  if (r_ZF) goto L_557df7;
  /* OR AL,0x1 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x1u)) << 0));
L_557df7: ; /* TEST CL,0x2 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557e01 */
  if (r_ZF) goto L_557e01;
  /* OR EAX,0x80000 */
  r_EAX = (uint32_t)(r_EAX | 0x80000u);
L_557e01: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557e0a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x557e0au);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP dword ptr [0x0061d48c],EBX */
  u62400_4 = M32(0x61d48cu);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00557e28 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557e28;
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x41 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x41u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x41u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00557e77 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_557e77;
  /* CMP EAX,0x5a */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x5au);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5au);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x00557e77 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_557e77;
  /* ADD EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX + 0x20u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_557e28: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,0x61ed94 */
  r_ESI = 0x61ed94u;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f584] */
  u5ef00_4 = M32(0x61f584u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557e36u);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [0x0061ed84],EBX */
  u62400_4 = M32(0x61ed84u);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV EDI,dword ptr [0x0061f588] */
  r_EDI = M32(0x61f588u);
  /* JZ 0x00557e52 */
  if (r_ZF) goto L_557e52;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EDI */
  u5ef00_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557e47u);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557e4eu);
  { cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_557e52: ; /* PUSH dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557e79 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557e5bu);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_557e79(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JZ 0x00557e6e */
  if (r_ZF) goto L_557e6e;
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557e6bu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551aa3(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x00557e71 */
  goto L_557e71;
L_557e6e: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EDI */
  u5ef00_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557e71u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
L_557e71: ; /* MOV EAX,dword ptr [ESP + 0x10] */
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
L_557e77: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557e79(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x557e79u);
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
  /* CMP dword ptr [0x0061d48c],0x0 */
  u61b00_4 = M32(0x61d48cu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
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
  /* JNZ 0x00557ea6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557ea6;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x41 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x41u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x41u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00557f3f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_557f3f;
  /* CMP EAX,0x5a */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x5au);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5au);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x00557f3f */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_557f3f;
  /* ADD EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX + 0x20u);
  /* JMP 0x00557f3f */
  goto L_557f3f;
L_557ea6: ; /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV EDI,0x100 */
  r_EDI = 0x100u;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_EBX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JGE 0x00557eda */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_557eda;
  /* CMP dword ptr [0x005a997c],ESI */
  u62400_4 = M32(0x5a997cu);
  r_OF = SBORROW32(u62400_4, r_ESI);
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JLE 0x00557ec8 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_557ec8;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501eb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557ec4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501eb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x00557ed2 */
  goto L_557ed2;
L_557ec8: ; /* MOV EAX,[0x005a9770] */
  r_EAX = M32(0x5a9770u);
  /* MOV AL,byte ptr [EAX + EBX*0x2] */
  u6a00_4 = (uint32_t)(r_EBX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,ESI */
  r_EAX = (uint32_t)(r_EAX & r_ESI);
L_557ed2: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00557eda */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557eda;
L_557ed6: ; /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* JMP 0x00557f3f */
  goto L_557f3f;
L_557eda: ; /* MOV EDX,dword ptr [0x005a9770] */
  r_EDX = M32(0x5a9770u);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* SAR EAX,0x8 */
  u99400_4 = (uint32_t)(0x8u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* MOVZX ECX,AL */
  r_ECX = (uint32_t)((uint8_t)r_EAX);
  /* TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80 */
  u7100_4 = (uint32_t)(0x1u + r_EDX);
  u7200_4 = (uint32_t)(r_ECX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557efe */
  if (r_ZF) goto L_557efe;
  /* AND byte ptr [EBP + 0xa],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xau);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV byte ptr [EBP + 0x8],AL */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + 0x9],BL */
  u6600_4 = (uint32_t)(r_EBP + 0x9u);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00557f07 */
  goto L_557f07;
L_557efe: ; /* AND byte ptr [EBP + 0x9],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x9u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + 0x8],BL */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
L_557f07: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  r_ECX = u6600_4;
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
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
  /* LEA EAX,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d48c] */
  u41500_4 = M32(0x61d48cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b959 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557f21u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b959(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x20 */
  r_ESP = (uint32_t)(r_ESP + 0x20u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00557ed6 */
  if (r_ZF) goto L_557ed6;
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00557f32 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557f32;
  /* MOVZX EAX,byte ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)u17000_1;
  /* JMP 0x00557f3f */
  goto L_557f3f;
L_557f32: ; /* MOVZX EAX,byte ptr [EBP + -0x3] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffdu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)u17000_1;
  /* MOVZX ECX,byte ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)u17000_1;
  /* SHL EAX,0x8 */
  u9c000_4 = (uint32_t)(0x8u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* OR EAX,ECX */
  r_EAX = (uint32_t)(r_EAX | r_ECX);
L_557f3f: ; /* POP EDI */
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

void f_557f44(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint64_t u60000_8 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x557f44u);
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x20 */
  u84b00_4 = 0x20u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* IDIV ECX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73000_8 = (uint64_t)((int64_t)u72e00_8 / (int64_t)u72900_8);
  r_EAX = (uint32_t)(u73000_8);
  /* PUSH 0x1f */
  u84b00_4 = 0x1fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV ECX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SUB ECX,EDX */
  r_ECX = (uint32_t)(r_ECX - r_EDX);
  /* OR EDX,0xffffffff */
  r_EDX = (uint32_t)(r_EDX | 0xffffffffu);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* NOT EDX */
  r_EDX = (uint32_t)(~r_EDX);
  /* TEST dword ptr [EAX + ESI*0x4],EDX */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  ua4600_4 = (uint32_t)(u17200_4 & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00557f89 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557f89;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,0x3 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x00557f84 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_557f84;
  /* LEA EAX,[EAX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
L_557f76: ; /* CMP dword ptr [EAX],0x0 */
  u17200_4 = M32(r_EAX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00557f89 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557f89;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
  /* CMP ESI,0x3 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00557f76 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_557f76;
L_557f84: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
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
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_557f89: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557f8d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint64_t u60000_8 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x557f8du);
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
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
  /* PUSH 0x20 */
  u84b00_4 = 0x20u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EBX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* IDIV ECX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73000_8 = (uint64_t)((int64_t)u72e00_8 / (int64_t)u72900_8);
  r_EAX = (uint32_t)(u73000_8);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV ECX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* LEA EDI,[EBX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_EDI = u6c00_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1f */
  u84b00_4 = 0x1fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* SUB ECX,EDX */
  r_ECX = (uint32_t)(r_ECX - r_EDX);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557fbdu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  r_SF = (uint8_t)((int32_t)r_ESI < (int32_t)0x0u);
  /* JS 0x00557fdf */
  if (r_SF) goto L_557fdf;
  /* LEA EDI,[EBX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_EDI = u6c00_4;
L_557fc6: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00557fdf */
  if (r_ZF) goto L_557fdf;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557fd4u);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* SUB EDI,0x4 */
  r_EDI = (uint32_t)(r_EDI - 0x4u);
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x00557fc6 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_557fc6;
L_557fdf: ; /* POP EDI */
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
}

void f_557fe3(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint64_t u60000_8 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x557fe3u);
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
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDI,[EAX + -0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  r_EDI = u6600_4;
  /* PUSH 0x20 */
  u84b00_4 = 0x20u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* AND dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* LEA EBX,[EDI + 0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  r_EBX = u6600_4;
  /* PUSH 0x20 */
  u84b00_4 = 0x20u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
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
  /* PUSH 0x1f */
  u84b00_4 = 0x1fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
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
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [EBP + -0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EAX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV dword ptr [EBP + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* SUB ESI,EDX */
  r_ESI = (uint32_t)(r_ESI - r_EDX);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* TEST dword ptr [EAX],EDX */
  u17200_4 = M32(r_EAX);
  ua4600_4 = (uint32_t)(u17200_4 & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00558047 */
  if (r_ZF) goto L_558047;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557f44 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558030u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_557f44(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x00558044 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558044;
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
  /* CALL 0x00557f8d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55803fu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_557f8d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
L_558044: ; /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
L_558047: ; /* OR EDX,0xffffffff */
  r_EDX = (uint32_t)(r_EDX | 0xffffffffu);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* AND dword ptr [EAX],EDX */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 & r_EDX);
  W32(r_EAX, ua300_4);
  /* MOV EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x00558067 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_558067;
  /* MOV EDX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* LEA EDI,[EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EDI = u6c00_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
L_558067: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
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
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55806f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x55806fu);
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
L_55807d: ; /* MOV ESI,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ESI = u17200_4;
  /* MOV dword ptr [ECX + EAX*0x1],ESI */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  ua300_4 = r_ESI;
  W32(u6c00_4, ua300_4);
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  r_ZF = (uint8_t)(r_EDX == 0x0u);
  /* JNZ 0x0055807d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55807d;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55808a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u16a00_4 = 0; uint32_t u16b00_4 = 0; uint32_t u16c00_4 = 0; uint32_t u16d00_4 = 0; uint32_t u16f00_4 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x55808au);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* STOSD ES:EDI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u16f00_4 = r_EAX;
  W32(u16a00_4, u16f00_4);
  /* STOSD ES:EDI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u16f00_4 = r_EAX;
  W32(u16a00_4, u16f00_4);
  /* STOSD ES:EDI */
  u16a00_4 = r_EDI;
  u16f00_4 = r_EAX;
  W32(u16a00_4, u16f00_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_558096(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x558096u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
L_55809c: ; /* CMP dword ptr [EAX],0x0 */
  u17200_4 = M32(r_EAX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005580ae */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5580ae;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
  /* CMP ECX,0x3 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0055809c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55809c;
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
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5580ae: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5580b1(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18300_1 = 0; uint8_t u18700_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint64_t u60000_8 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x5580b1u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x20 */
  u84b00_4 = 0x20u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* OR ESI,0xffffffff */
  r_ESI = (uint32_t)(r_ESI | 0xffffffffu);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* MOV dword ptr [EBP + -0x4],0x3 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x3u;
  W32(u6600_4, ua300_4);
  /* IDIV ECX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73000_8 = (uint64_t)((int64_t)u72e00_8 / (int64_t)u72900_8);
  r_EAX = (uint32_t)(u73000_8);
  /* MOV dword ptr [EBP + -0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV ECX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* AND dword ptr [EBP + 0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* SHL ESI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHL32(r_ESI, u9bc00_1);
  /* SUB EBX,EDX */
  r_EBX = (uint32_t)(r_EBX - r_EDX);
  /* NOT ESI */
  r_ESI = (uint32_t)(~r_ESI);
L_5580e7: ; /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,ESI */
  r_ECX = (uint32_t)(r_ECX & r_ESI);
  /* MOV dword ptr [EBP + -0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* OR EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX | u17200_4);
  /* MOV dword ptr [EDI],EAX */
  ua300_4 = r_EAX;
  W32(r_EDI, ua300_4);
  /* MOV EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* ADD EDI,0x4 */
  r_EDI = (uint32_t)(r_EDI + 0x4u);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* DEC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* MOV dword ptr [EBP + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x005580e7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5580e7;
  /* MOV EDI,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* SHL ESI,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
L_558119: ; /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_EBX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0055812c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55812c;
  /* MOV EDX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SUB EAX,ESI */
  r_EAX = (uint32_t)(r_EAX - r_ESI);
  /* MOV EAX,dword ptr [EAX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ECX + EDX*0x1],EAX */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  ua300_4 = r_EAX;
  W32(u6c00_4, ua300_4);
  /* JMP 0x00558133 */
  goto L_558133;
L_55812c: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND dword ptr [ECX + EAX*0x1],0x0 */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  ua300_4 = M32(u6c00_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6c00_4, ua300_4);
L_558133: ; /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  /* SUB ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX - 0x4u);
  r_SF = (uint8_t)((int32_t)r_ECX < (int32_t)0x0u);
  /* JNS 0x00558119 */
  u18300_1 = (uint8_t)(!r_SF);
  if (u18300_1) goto L_558119;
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55813e(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55813eu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP - 0x18u);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX ECX,word ptr [EAX + 0xa] */
  u6600_4 = (uint32_t)(r_EAX + 0xau);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)u17100_2;
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* AND ECX,0x8000 */
  r_ECX = (uint32_t)(r_ECX & 0x8000u);
  /* MOV dword ptr [EBP + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EAX + 0x6] */
  u6600_4 = (uint32_t)(r_EAX + 0x6u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EBP + -0xc],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EAX + 0x2] */
  u6600_4 = (uint32_t)(r_EAX + 0x2u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOVZX EAX,word ptr [EAX] */
  u17100_2 = M16(r_EAX);
  r_EAX = (uint32_t)u17100_2;
  /* MOV EDI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* AND EBX,0x7fff */
  r_EBX = (uint32_t)(r_EBX & 0x7fffu);
  /* SUB EBX,0x3fff */
  r_EBX = (uint32_t)(r_EBX - 0x3fffu);
  /* MOV dword ptr [EBP + -0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* SHL EAX,0x10 */
  u9c000_4 = (uint32_t)(0x10u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* CMP EBX,0xffffc001 */
  u61500_4 = r_EBX;
  u61700_4 = (uint32_t)(u61500_4 - 0xffffc001u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x005581ab */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5581ab;
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558096 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558190u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558096(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x0055826a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55826a;
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055808a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5581a2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55808a(cpu); r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
L_5581a3: ; /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_5581a5: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x0055826c */
  goto L_55826c;
L_5581ab: ; /* LEA EAX,[EBP + -0xc] */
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
  /* CALL 0x0055806f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5581b8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55806f(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557fe3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5581c4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_557fe3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005581cc */
  if (r_ZF) goto L_5581cc;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
L_5581cc: ; /* MOV EAX,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* SUB ECX,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX - u17200_4);
  /* CMP EBX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EBX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x005581e4 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_5581e4;
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055808a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5581e1u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55808a(cpu); r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* JMP 0x00558220 */
  goto L_558220;
L_5581e4: ; /* CMP EBX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EBX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JG 0x00558227 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_558227;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* LEA EAX,[EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055806f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5581f9u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55806f(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005580b1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558203u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_5580b1(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557fe3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55820fu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_557fe3(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EDI + 0xc] */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005580b1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55821du);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_5580b1(cpu); r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x20 */
  r_ESP = (uint32_t)(r_ESP + 0x20u);
L_558220: ; /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* JMP 0x005581a3 */
  goto L_5581a3;
L_558227: ; /* CMP EBX,dword ptr [EDI] */
  ua300_4 = M32(r_EDI);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_EBX, u63000_4);
  u63200_4 = (uint32_t)(r_EBX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JL 0x00558253 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_558253;
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055808a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558234u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55808a(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EDI + 0xc] */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* OR byte ptr [EBP + -0x9],0x80 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff7u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x80u);
  W8(u6600_4, ua100_1);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005580b1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558244u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_5580b1(cpu); r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [EDI + 0x14] */
  u6600_4 = (uint32_t)(r_EDI + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* ADD ESI,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_ESI = (uint32_t)(r_ESI + u17200_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005581a5 */
  goto L_5581a5;
L_558253: ; /* PUSH dword ptr [EDI + 0xc] */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [EDI + 0x14] */
  u6600_4 = (uint32_t)(r_EDI + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* AND byte ptr [EBP + -0x9],0x7f */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff7u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x7fu);
  W8(u6600_4, ua100_1);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* ADD ESI,EBX */
  r_ESI = (uint32_t)(r_ESI + r_EBX);
  /* CALL 0x005580b1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558268u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5580b1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
L_55826a: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55826c: ; /* PUSH 0x1f */
  u84b00_4 = 0x1fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* SUB ECX,dword ptr [EDI + 0xc] */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX - u17200_4);
  /* MOV EDI,dword ptr [EDI + 0x10] */
  u6600_4 = (uint32_t)(r_EDI + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* SHL ESI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHL32(r_ESI, u9bc00_1);
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* NEG ECX */
  r_CF = (uint8_t)(r_ECX != 0x0u);
  r_ECX = (uint32_t)(-r_ECX);
  /* SBB ECX,ECX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_ECX - r_ECX);
  r_ECX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND ECX,0x80000000 */
  r_ECX = (uint32_t)(r_ECX & 0x80000000u);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* OR ESI,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_ESI = (uint32_t)(r_ESI | u17200_4);
  /* CMP EDI,0x40 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x40u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055829b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55829b;
  /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [ECX + 0x4],ESI */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX],EDX */
  ua300_4 = r_EDX;
  W32(r_ECX, ua300_4);
  /* JMP 0x005582a5 */
  goto L_5582a5;
L_55829b: ; /* CMP EDI,0x20 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005582a5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5582a5;
  /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ECX],ESI */
  ua300_4 = r_ESI;
  W32(r_ECX, ua300_4);
L_5582a5: ; /* POP EDI */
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

void f_5582aa(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x5582aau);
  /* PUSH 0x5aca50 */
  u84f00_4 = 0x5aca50u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055813e */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5582bcu);
  { cpu->ESP = r_ESP; f_55813e(cpu); r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5582c0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x5582c0u);
  /* PUSH 0x5aca68 */
  u84f00_4 = 0x5aca68u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055813e */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5582d2u);
  { cpu->ESP = r_ESP; f_55813e(cpu); r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5582d6(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5582d6u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP - 0x10u);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* AND dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* MOV CX,word ptr [EAX + 0xa] */
  u6600_4 = (uint32_t)(r_EAX + 0xau);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH 0x40 */
  u84b00_4 = 0x40u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* AND ECX,0x8000 */
  r_ECX = (uint32_t)(r_ECX & 0x8000u);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* MOV ECX,dword ptr [EAX + 0x6] */
  u6600_4 = (uint32_t)(r_EAX + 0x6u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EBP + -0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EAX + 0x2] */
  u6600_4 = (uint32_t)(r_EAX + 0x2u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOVZX EAX,word ptr [EAX] */
  u17100_2 = M16(r_EAX);
  r_EAX = (uint32_t)u17100_2;
  /* SHL EAX,0x10 */
  u9c000_4 = (uint32_t)(0x10u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* AND ESI,0x7fff */
  r_ESI = (uint32_t)(r_ESI & 0x7fffu);
  /* MOV dword ptr [EBP + -0xc],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* CALL 0x00557fe3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558319u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_557fe3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* JZ 0x00558327 */
  if (r_ZF) goto L_558327;
  /* MOV ECX,0x80000000 */
  r_ECX = 0x80000000u;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* JMP 0x0055832a */
  goto L_55832a;
L_558327: ; /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
L_55832a: ; /* CMP SI,0x7fff */
  u61200_2 = ((uint16_t)r_ESI);
  u61400_2 = (uint16_t)(u61200_2 - 0x7fffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JNZ 0x00558338 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558338;
  /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
L_558338: ; /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* OR EDI,ESI */
  r_EDI = (uint32_t)(r_EDI | r_ESI);
  /* MOV dword ptr [EAX + 0x4],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV word ptr [EAX + 0x8],DI */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua200_2 = ((uint16_t)r_EDI);
  W16(u6600_4, ua200_2);
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_558350(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x558350u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005594ee */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55836cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_5594ee(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005582aa */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558378u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_5582aa(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* ADD ESP,0x24 */
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55837d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55837du);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005594ee */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55839au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_5594ee(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005582d6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5583a6u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_5582d6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* ADD ESP,0x24 */
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5583ab(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x5583abu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005594ee */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5583c7u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_5594ee(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005582c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5583d3u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_5582c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* ADD ESP,0x24 */
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5583d8(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5583d8u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* MOV EDX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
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
  /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV ECX,dword ptr [EDX + 0xc] */
  u6600_4 = (uint32_t)(r_EDX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDI,[ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  r_EDI = u6600_4;
  /* MOV byte ptr [ESI],0x30 */
  ua100_1 = 0x30u;
  W8(r_ESI, ua100_1);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* JLE 0x00558415 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_558415;
  /* MOV dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
L_5583fb: ; /* MOV DL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00558407 */
  if (r_ZF) goto L_558407;
  /* MOVSX EDX,DL */
  r_EDX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EDX);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* JMP 0x0055840a */
  goto L_55840a;
L_558407: ; /* PUSH 0x30 */
  u84b00_4 = 0x30u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
L_55840a: ; /* MOV byte ptr [EAX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EAX, ua100_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* DEC dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* JNZ 0x005583fb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5583fb;
  /* MOV EDX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
L_558415: ; /* AND byte ptr [EAX],0x0 */
  ua100_1 = M8(r_EAX);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_EAX, ua100_1);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JL 0x0055842e */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55842e;
  /* CMP byte ptr [ECX],0x35 */
  u17000_1 = M8(r_ECX);
  u60f00_1 = u17000_1;
  r_OF = SBORROW8(u60f00_1, 0x35u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x35u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* JL 0x0055842e */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55842e;
L_558421: ; /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* CMP byte ptr [EAX],0x39 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x39u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055842c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55842c;
  /* MOV byte ptr [EAX],0x30 */
  ua100_1 = 0x30u;
  W8(r_EAX, ua100_1);
  /* JMP 0x00558421 */
  goto L_558421;
L_55842c: ; /* INC byte ptr [EAX] */
  ua100_1 = M8(r_EAX);
  ua100_1 = (uint8_t)(ua100_1 + 0x1u);
  W8(r_EAX, ua100_1);
L_55842e: ; /* CMP byte ptr [ESI],0x31 */
  u17000_1 = M8(r_ESI);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x31u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00558438 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558438;
  /* INC dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055844a */
  goto L_55844a;
L_558438: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55843eu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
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
  /* CALL 0x0054d7c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558447u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54d7c0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
L_55844a: ; /* POP EDI */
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

void f_55844f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u13600_4 = 0; uint32_t u13700_4 = 0; uint32_t u13800_4 = 0; uint32_t u13900_4 = 0; uint16_t u13b00_2 = 0; uint32_t u14300_4 = 0; uint32_t u14400_4 = 0; uint32_t u14500_4 = 0; uint32_t u14600_4 = 0; uint32_t u14800_4 = 0; uint32_t u15d00_4 = 0; uint32_t u15e00_4 = 0; uint32_t u15f00_4 = 0; uint32_t u16000_4 = 0; uint16_t u16200_2 = 0; uint32_t u16a00_4 = 0; uint32_t u16b00_4 = 0; uint32_t u16c00_4 = 0; uint32_t u16d00_4 = 0; uint32_t u16f00_4 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x55844fu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x28 */
  r_ESP = (uint32_t)(r_ESP - 0x28u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_EAX = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005584ab */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558464u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_5584ab(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* LEA EAX,[EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  r_EAX = u6600_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* LEA ESI,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_ESI = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* MOV EDI,ESP */
  r_EDI = r_ESP;
  /* MOVSD ES:EDI,ESI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u14300_4 = r_ESI;
  u14400_4 = (uint32_t)(r_ESI + 0x4u);
  u14500_4 = (uint32_t)r_DF;
  u14600_4 = (uint32_t)(0x8u * u14500_4);
  r_ESI = (uint32_t)(u14400_4 - u14600_4);
  u14800_4 = M32(u14300_4);
  u16f00_4 = u14800_4;
  W32(u16a00_4, u16f00_4);
  /* MOVSD ES:EDI,ESI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u14300_4 = r_ESI;
  u14400_4 = (uint32_t)(r_ESI + 0x4u);
  u14500_4 = (uint32_t)r_DF;
  u14600_4 = (uint32_t)(0x8u * u14500_4);
  r_ESI = (uint32_t)(u14400_4 - u14600_4);
  u14800_4 = M32(u14300_4);
  u16f00_4 = u14800_4;
  W32(u16a00_4, u16f00_4);
  /* MOVSW ES:EDI,ESI */
  u15d00_4 = r_EDI;
  u15e00_4 = (uint32_t)(r_EDI + 0x2u);
  u15f00_4 = (uint32_t)r_DF;
  u16000_4 = (uint32_t)(0x4u * u15f00_4);
  r_EDI = (uint32_t)(u15e00_4 - u16000_4);
  u13600_4 = r_ESI;
  u13700_4 = (uint32_t)(r_ESI + 0x2u);
  u13800_4 = (uint32_t)r_DF;
  u13900_4 = (uint32_t)(0x4u * u13800_4);
  r_ESI = (uint32_t)(u13700_4 - u13900_4);
  u13b00_2 = M16(u13600_4);
  u16200_2 = u13b00_2;
  W16(u15d00_4, u16200_2);
  /* CALL 0x0055bd49 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55847fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bd49(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EDI,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV dword ptr [ESI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOVSX EAX,byte ptr [EBP + -0x26] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdau);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* MOVSX EAX,word ptr [EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55849fu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x20 */
  r_ESP = (uint32_t)(r_ESP + 0x20u);
  /* MOV dword ptr [ESI + 0xc],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5584ab(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5584abu);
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
  /* MOV EDX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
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
  /* MOV AX,word ptr [EDX + 0x6] */
  u6600_4 = (uint32_t)(r_EDX + 0x6u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EDI,0x7ff */
  r_EDI = 0x7ffu;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND EAX,0x8000 */
  r_EAX = (uint32_t)(r_EAX & 0x8000u);
  /* SHR ECX,0x4 */
  ua1b00_4 = (uint32_t)(0x4u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* AND ECX,EDI */
  r_ECX = (uint32_t)(r_ECX & r_EDI);
  /* MOV dword ptr [EBP + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  r_EDX = u17200_4;
  /* MOVZX EBX,CX */
  r_EBX = (uint32_t)((uint16_t)r_ECX);
  /* MOV ESI,0x80000000 */
  r_ESI = 0x80000000u;
  /* AND EAX,0xfffff */
  r_EAX = (uint32_t)(r_EAX & 0xfffffu);
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x4],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JZ 0x005584f9 */
  if (r_ZF) goto L_5584f9;
  /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x005584f2 */
  if (r_ZF) goto L_5584f2;
  /* LEA EDI,[ECX + 0x3c00] */
  u6800_4 = (uint32_t)(r_ECX + 0x3c00u);
  r_EDI = u6800_4;
  /* JMP 0x0055851a */
  goto L_55851a;
L_5584f2: ; /* MOV EDI,0x7fff */
  r_EDI = 0x7fffu;
  /* JMP 0x0055851a */
  goto L_55851a;
L_5584f9: ; /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00558511 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558511;
  /* CMP EDX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00558511 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558511;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EAX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EAX],EBX */
  ua300_4 = r_EBX;
  W32(r_EAX, ua300_4);
  /* MOV word ptr [EAX + 0x8],BX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua200_2 = ((uint16_t)r_EBX);
  W16(u6600_4, ua200_2);
  /* JMP 0x0055855c */
  goto L_55855c;
L_558511: ; /* LEA EDI,[ECX + 0x3c01] */
  u6800_4 = (uint32_t)(r_ECX + 0x3c01u);
  r_EDI = u6800_4;
  /* MOV dword ptr [EBP + -0x4],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
L_55851a: ; /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* SHR ECX,0x15 */
  ua1b00_4 = (uint32_t)(0x15u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* SHL EAX,0xb */
  u9c000_4 = (uint32_t)(0xbu & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* OR ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX | u17200_4);
  /* SHL EDX,0xb */
  u9c000_4 = (uint32_t)(0xbu & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* MOV dword ptr [EAX + 0x4],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EAX],EDX */
  ua300_4 = r_EDX;
  W32(r_EAX, ua300_4);
L_558532: ; /* TEST ESI,ECX */
  ua4600_4 = (uint32_t)(r_ESI & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00558553 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558553;
  /* MOV EDX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EDX = u17200_4;
  /* ADD ECX,ECX */
  r_ECX = (uint32_t)(r_ECX + r_ECX);
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* SHR EBX,0x1f */
  ua1b00_4 = (uint32_t)(0x1fu & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1b00_4);
  /* OR EBX,ECX */
  r_EBX = (uint32_t)(r_EBX | r_ECX);
  /* LEA ECX,[EDX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* MOV dword ptr [EAX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* ADD EDI,0xffff */
  r_EDI = (uint32_t)(r_EDI + 0xffffu);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* JMP 0x00558532 */
  goto L_558532;
L_558553: ; /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* OR ECX,EDI */
  r_ECX = (uint32_t)(r_ECX | r_EDI);
  /* MOV word ptr [EAX + 0x8],CX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u6600_4, ua200_2);
L_55855c: ; /* POP EDI */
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

void f_558561(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x558561u);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e702 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558568u);
  { cpu->ESP = r_ESP; f_54e702(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55856a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u12000_4 = 0; uint32_t u12100_4 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55856au);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x57f148 */
  u84f00_4 = 0x57f148u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x552968 */
  u84f00_4 = 0x552968u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EAX,FS:[0x0] */
  u12000_4 = (uint32_t)(cpu->fs_base + 0x0u);
  u12100_4 = M32(u12000_4);
  r_EAX = u12100_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr FS:[0x0],ESP */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ESP;
  W32(u9d00_4, ua300_4);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x0061d4ec] */
  r_EAX = M32(0x61d4ecu);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x005585d9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5585d9;
  /* LEA EAX,[EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x57f144 */
  u84f00_4 = 0x57f144u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f578] */
  u5ef00_4 = M32(0x61f578u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5585afu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005585b7 */
  if (r_ZF) goto L_5585b7;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x005585d4 */
  goto L_5585d4;
L_5585b7: ; /* LEA EAX,[EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x57f140 */
  u84f00_4 = 0x57f140u;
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
  /* CALL dword ptr [0x0061f57c] */
  u5ef00_4 = M32(0x61f57cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5585c9u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055869f */
  if (r_ZF) goto L_55869f;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_5585d4: ; /* MOV [0x0061d4ec],EAX */
  W32(0x61d4ecu, r_EAX);
L_5585d9: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00558602 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558602;
  /* MOV EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x005585ea */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5585ea;
  /* MOV EAX,[0x0061d48c] */
  r_EAX = M32(0x61d48cu);
L_5585ea: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f57c] */
  u5ef00_4 = M32(0x61f57cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5585fdu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x005586a1 */
  goto L_5586a1;
L_558602: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055869f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55869f;
  /* CMP dword ptr [EBP + 0x18],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00558618 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558618;
  /* MOV EAX,[0x0061d49c] */
  r_EAX = M32(0x61d49cu);
  /* MOV dword ptr [EBP + 0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_558618: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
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
  /* MOV EAX,dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX & 0x8u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f580] */
  u5ef00_4 = M32(0x61f580u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558635u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055869f */
  if (r_ZF) goto L_55869f;
  /* MOV dword ptr [EBP + -0x4],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* LEA EDI,[EAX + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDI = u6c00_4;
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* AND AL,0xfc */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfcu)) << 0));
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55864eu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV ESI,ESP */
  r_ESI = r_ESP;
  /* MOV dword ptr [EBP + -0x24],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* CALL 0x00555aa0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55865eu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_555aa0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* JMP 0x0055866e */
  goto L_55866e;
L_55866e: ; /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055869f */
  if (r_ZF) goto L_55869f;
  /* PUSH dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f580] */
  u5ef00_4 = M32(0x61f580u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55868bu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055869f */
  if (r_ZF) goto L_55869f;
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f578] */
  u5ef00_4 = M32(0x61f578u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55869du);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x005586a1 */
  goto L_5586a1;
L_55869f: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_5586a1: ; /* LEA ESP,[EBP + -0x34] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffccu);
  r_ESP = u6600_4;
  /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr FS:[0x0],ECX */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ECX;
  W32(u9d00_4, ua300_4);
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_558663(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x558663u);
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
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_558667(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x558667u);
  /* MOV ESP,dword ptr [EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  r_ESP = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055869f */
  if (r_ZF) goto L_55869f;
  /* PUSH dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f580] */
  u5ef00_4 = M32(0x61f580u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55868bu);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055869f */
  if (r_ZF) goto L_55869f;
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f578] */
  u5ef00_4 = M32(0x61f578u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55869du);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x005586a1 */
  goto L_5586a1;
L_55869f: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_5586a1: ; /* LEA ESP,[EBP + -0x34] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffccu);
  r_ESP = u6600_4;
  /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr FS:[0x0],ECX */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ECX;
  W32(u9d00_4, ua300_4);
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5586b3(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u12000_4 = 0; uint32_t u12100_4 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5586b3u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x57f158 */
  u84f00_4 = 0x57f158u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x552968 */
  u84f00_4 = 0x552968u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EAX,FS:[0x0] */
  u12000_4 = (uint32_t)(cpu->fs_base + 0x0u);
  u12100_4 = M32(u12000_4);
  r_EAX = u12100_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr FS:[0x0],ESP */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ESP;
  W32(u9d00_4, ua300_4);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* IMUL ESI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u17200_4 = M32(u6600_4);
  u74c00_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_ESI = (uint32_t)(u74e00_8);
  /* MOV dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x1c],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* CMP ESI,-0x20 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0xffffffe0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffe0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x005586fc */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_5586fc;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x005586f1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5586f1;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_5586f1: ; /* ADD ESI,0xf */
  r_ESI = (uint32_t)(r_ESI + 0xfu);
  /* AND ESI,0xfffffff0 */
  r_ESI = (uint32_t)(r_ESI & 0xfffffff0u);
  /* MOV dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JMP 0x005586fe */
  goto L_5586fe;
L_5586fc: ; /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
L_5586fe: ; /* MOV dword ptr [EBP + -0x20],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* CMP ESI,-0x20 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0xffffffe0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffe0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x005587b2 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_5587b2;
  /* MOV EAX,[0x0061d8e8] */
  r_EAX = M32(0x61d8e8u);
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00558755 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558755;
  /* MOV EDI,dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* CMP EDI,dword ptr [0x0061d8d4] */
  u63000_4 = M32(0x61d8d4u);
  r_CF = (uint8_t)(r_EDI < u63000_4);
  u63200_4 = (uint32_t)(r_EDI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JA 0x0055879b */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55879b;
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558726u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x4],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055306b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558730u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55306b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CALL 0x0055874c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55873du);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55874c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EBP + -0x20],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x005587a0 */
  if (r_ZF) goto L_5587a0;
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055878f */
  goto L_55878f;
L_558755: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055879b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55879b;
  /* CMP ESI,dword ptr [0x005ac044] */
  u63000_4 = M32(0x5ac044u);
  r_CF = (uint8_t)(r_ESI < u63000_4);
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JA 0x0055879b */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55879b;
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558769u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551a42(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SHR EAX,0x4 */
  ua1b00_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00553f30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55877cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_553f30(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CALL 0x005587d5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558789u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_5587d5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EBP + -0x20],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x005587a0 */
  if (r_ZF) goto L_5587a0;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55878f: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555aa0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558798u);
  { cpu->ESP = r_ESP; f_555aa0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
L_55879b: ; /* CMP dword ptr [EBP + -0x20],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x005587de */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5587de;
L_5587a0: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f640] */
  u5ef00_4 = M32(0x61f640u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5587afu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_5587b2: ; /* CMP dword ptr [EBP + -0x20],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x005587de */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5587de;
  /* CMP dword ptr [0x0061d460],EBX */
  u62400_4 = M32(0x61d460u);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x005587de */
  if (r_ZF) goto L_5587de;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055448d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5587c5u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55448d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005586fe */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5586fe;
  /* JMP 0x005587e1 */
  goto L_5587e1;
L_5587de: ; /* MOV EAX,dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
L_5587e1: ; /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr FS:[0x0],ECX */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ECX;
  W32(u9d00_4, ua300_4);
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_558747(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ESI = cpu->ESI; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x558747u);
  /* XOR EBX,EBX */
  /* MOV ESI,dword ptr [EBP + 0xc] */
  { cpu->ESI = r_ESI; PROF_EXIT(); f_55874c(cpu); return; }
}

void f_55874c(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55874cu);
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558753u);
  { cpu->ESP = r_ESP; f_551aa3(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5587d0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ESI = cpu->ESI; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x5587d0u);
  /* XOR EBX,EBX */
  /* MOV ESI,dword ptr [EBP + 0xc] */
  { cpu->ESI = r_ESI; PROF_EXIT(); f_5587d5(cpu); return; }
}

void f_5587d5(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x5587d5u);
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5587dcu);
  { cpu->ESP = r_ESP; f_551aa3(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_558871(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u5ef00_4 = 0; uint64_t u60000_8 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x558871u);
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
  /* PUSH 0x12 */
  u84b00_4 = 0x12u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* OR EDI,0xffffffff */
  r_EDI = (uint32_t)(r_EDI | 0xffffffffu);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558881u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],EBX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* MOV EBP,0x61d900 */
  r_EBP = 0x61d900u;
L_558891: ; /* MOV ESI,dword ptr [EBP] */
  u17200_4 = M32(r_EBP);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00558935 */
  if (r_ZF) goto L_558935;
  /* LEA EAX,[ESI + 0x480] */
  u6800_4 = (uint32_t)(r_ESI + 0x480u);
  r_EAX = u6800_4;
L_5588a2: ; /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  /* JNC 0x0055891a */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55891a;
  /* TEST byte ptr [ESI + 0x4],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x005588f0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5588f0;
  /* CMP dword ptr [ESI + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005588d5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5588d5;
  /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5588b9u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESI + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x005588cd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5588cd;
  /* LEA EAX,[ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f660] */
  u5ef00_4 = M32(0x61f660u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5588cau);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
L_5588cd: ; /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5588d4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_5588d5: ; /* LEA EBX,[ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  r_EBX = u6600_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f650] */
  u5ef00_4 = M32(0x61f650u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5588dfu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST byte ptr [ESI + 0x4],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005588fd */
  if (r_ZF) goto L_5588fd;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f654] */
  u5ef00_4 = M32(0x61f654u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5588ecu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_5588f0: ; /* MOV EAX,dword ptr [EBP] */
  u17200_4 = M32(r_EBP);
  r_EAX = u17200_4;
  /* ADD ESI,0x24 */
  r_ESI = (uint32_t)(r_ESI + 0x24u);
  /* ADD EAX,0x480 */
  r_EAX = (uint32_t)(r_EAX + 0x480u);
  /* JMP 0x005588a2 */
  goto L_5588a2;
L_5588fd: ; /* OR dword ptr [ESI],0xffffffff */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(r_ESI, ua300_4);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SUB EAX,dword ptr [EBP] */
  u17200_4 = M32(r_EBP);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
  /* PUSH 0x24 */
  u84b00_4 = 0x24u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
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
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* ADD EDI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = (uint32_t)(r_EDI + u17200_4);
  /* CMP EDI,-0x1 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00558983 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558983;
  /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_55891a: ; /* ADD dword ptr [ESP + 0x14],0x20 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x20u);
  W32(u7600_4, ua300_4);
  /* ADD EBP,0x4 */
  r_EBP = (uint32_t)(r_EBP + 0x4u);
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* CMP EBP,0x61da00 */
  u61500_4 = r_EBP;
  r_OF = SBORROW32(u61500_4, 0x61da00u);
  u61700_4 = (uint32_t)(u61500_4 - 0x61da00u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* JL 0x00558891 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_558891;
  /* JMP 0x00558983 */
  goto L_558983;
L_558935: ; /* MOV ESI,0x480 */
  r_ESI = 0x480u;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558940u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00558983 */
  if (r_ZF) goto L_558983;
  /* ADD dword ptr [0x0061da3c],0x20 */
  W32(0x61da3cu, (uint32_t)(M32(0x61da3cu) + 0x20u));
  /* LEA ECX,[EBX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_EBX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  r_ECX = u6f00_4;
  /* LEA EDX,[EAX + 0x480] */
  u6800_4 = (uint32_t)(r_EAX + 0x480u);
  r_EDX = u6800_4;
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
L_55895b: ; /* CMP EAX,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JNC 0x00558977 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_558977;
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
  /* MOV EDX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EDX = u17200_4;
  /* ADD EAX,0x24 */
  r_EAX = (uint32_t)(r_EAX + 0x24u);
  /* ADD EDX,ESI */
  r_EDX = (uint32_t)(r_EDX + r_ESI);
  /* JMP 0x0055895b */
  goto L_55895b;
L_558977: ; /* SHL EBX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EBX = SHL32(r_EBX, u9c000_4);
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558b78 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558982u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_558b78(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_558983: ; /* PUSH 0x12 */
  u84b00_4 = 0x12u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55898au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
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

void f_558876(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u5ef00_4 = 0; uint64_t u60000_8 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x558876u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x12 */
  u84b00_4 = 0x12u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* OR EDI,0xffffffff */
  r_EDI = (uint32_t)(r_EDI | 0xffffffffu);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558881u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],EBX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* MOV EBP,0x61d900 */
  r_EBP = 0x61d900u;
L_558891: ; /* MOV ESI,dword ptr [EBP] */
  u17200_4 = M32(r_EBP);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00558935 */
  if (r_ZF) goto L_558935;
  /* LEA EAX,[ESI + 0x480] */
  u6800_4 = (uint32_t)(r_ESI + 0x480u);
  r_EAX = u6800_4;
L_5588a2: ; /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  /* JNC 0x0055891a */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55891a;
  /* TEST byte ptr [ESI + 0x4],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x005588f0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5588f0;
  /* CMP dword ptr [ESI + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005588d5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5588d5;
  /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5588b9u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESI + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x005588cd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5588cd;
  /* LEA EAX,[ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f660] */
  u5ef00_4 = M32(0x61f660u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5588cau);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
L_5588cd: ; /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5588d4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_5588d5: ; /* LEA EBX,[ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  r_EBX = u6600_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f650] */
  u5ef00_4 = M32(0x61f650u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5588dfu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST byte ptr [ESI + 0x4],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005588fd */
  if (r_ZF) goto L_5588fd;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f654] */
  u5ef00_4 = M32(0x61f654u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5588ecu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_5588f0: ; /* MOV EAX,dword ptr [EBP] */
  u17200_4 = M32(r_EBP);
  r_EAX = u17200_4;
  /* ADD ESI,0x24 */
  r_ESI = (uint32_t)(r_ESI + 0x24u);
  /* ADD EAX,0x480 */
  r_EAX = (uint32_t)(r_EAX + 0x480u);
  /* JMP 0x005588a2 */
  goto L_5588a2;
L_5588fd: ; /* OR dword ptr [ESI],0xffffffff */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(r_ESI, ua300_4);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SUB EAX,dword ptr [EBP] */
  u17200_4 = M32(r_EBP);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
  /* PUSH 0x24 */
  u84b00_4 = 0x24u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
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
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* ADD EDI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = (uint32_t)(r_EDI + u17200_4);
  /* CMP EDI,-0x1 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00558983 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558983;
  /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_55891a: ; /* ADD dword ptr [ESP + 0x14],0x20 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x20u);
  W32(u7600_4, ua300_4);
  /* ADD EBP,0x4 */
  r_EBP = (uint32_t)(r_EBP + 0x4u);
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* CMP EBP,0x61da00 */
  u61500_4 = r_EBP;
  r_OF = SBORROW32(u61500_4, 0x61da00u);
  u61700_4 = (uint32_t)(u61500_4 - 0x61da00u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* JL 0x00558891 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_558891;
  /* JMP 0x00558983 */
  goto L_558983;
L_558935: ; /* MOV ESI,0x480 */
  r_ESI = 0x480u;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558940u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00558983 */
  if (r_ZF) goto L_558983;
  /* ADD dword ptr [0x0061da3c],0x20 */
  W32(0x61da3cu, (uint32_t)(M32(0x61da3cu) + 0x20u));
  /* LEA ECX,[EBX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_EBX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  r_ECX = u6f00_4;
  /* LEA EDX,[EAX + 0x480] */
  u6800_4 = (uint32_t)(r_EAX + 0x480u);
  r_EDX = u6800_4;
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
L_55895b: ; /* CMP EAX,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JNC 0x00558977 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_558977;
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
  /* MOV EDX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EDX = u17200_4;
  /* ADD EAX,0x24 */
  r_EAX = (uint32_t)(r_EAX + 0x24u);
  /* ADD EDX,ESI */
  r_EDX = (uint32_t)(r_EDX + r_ESI);
  /* JMP 0x0055895b */
  goto L_55895b;
L_558977: ; /* SHL EBX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EBX = SHL32(r_EBX, u9c000_4);
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558b78 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558982u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_558b78(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_558983: ; /* PUSH 0x12 */
  u84b00_4 = 0x12u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55898au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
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

void f_558994(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x558994u);
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP ECX,dword ptr [0x0061da3c] */
  u63000_4 = M32(0x61da3cu);
  r_CF = (uint8_t)(r_ECX < u63000_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNC 0x005589f7 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5589f7;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SAR EAX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* LEA EDI,[EAX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  r_EDI = u6f00_4;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* LEA ESI,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* SHL ESI,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* CMP dword ptr [EAX + ESI*0x1],-0x1 */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005589f7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5589f7;
  /* CMP dword ptr [0x005a9594],0x1 */
  u61b00_4 = M32(0x5a9594u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* JNZ 0x005589ed */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5589ed;
  /* SUB ECX,0x0 */
  r_ECX = (uint32_t)(r_ECX - 0x0u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x005589e4 */
  if (r_ZF) goto L_5589e4;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x005589df */
  if (r_ZF) goto L_5589df;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x005589ed */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5589ed;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0xc */
  u84b00_4 = 0xfffffff4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005589e7 */
  goto L_5589e7;
L_5589df: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0xb */
  u84b00_4 = 0xfffffff5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005589e7 */
  goto L_5589e7;
L_5589e4: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0xa */
  u84b00_4 = 0xfffffff6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_5589e7: ; /* CALL dword ptr [0x0061f574] */
  u5ef00_4 = M32(0x61f574u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5589edu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_5589ed: ; /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* MOV dword ptr [EAX + ESI*0x1],EBX */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua300_4 = r_EBX;
  W32(u6c00_4, ua300_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JMP 0x00558a0d */
  goto L_558a0d;
L_5589f7: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5589fcu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558a07u);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* AND dword ptr [EAX],0x0 */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_EAX, ua300_4);
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
L_558a0d: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_558a10(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x558a10u);
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP ECX,dword ptr [0x0061da3c] */
  u63000_4 = M32(0x61da3cu);
  r_CF = (uint8_t)(r_ECX < u63000_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNC 0x00558a76 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_558a76;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SAR EAX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* LEA EDI,[EAX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  r_EDI = u6f00_4;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* LEA ESI,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* SHL ESI,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* TEST byte ptr [EAX + 0x4],0x1 */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00558a76 */
  if (r_ZF) goto L_558a76;
  /* CMP dword ptr [EAX],-0x1 */
  u17200_4 = M32(r_EAX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00558a76 */
  if (r_ZF) goto L_558a76;
  /* CMP dword ptr [0x005a9594],0x1 */
  u61b00_4 = M32(0x5a9594u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00558a6c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558a6c;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00558a63 */
  if (r_ZF) goto L_558a63;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00558a5e */
  if (r_ZF) goto L_558a5e;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x00558a6c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558a6c;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0xc */
  u84b00_4 = 0xfffffff4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00558a66 */
  goto L_558a66;
L_558a5e: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0xb */
  u84b00_4 = 0xfffffff5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00558a66 */
  goto L_558a66;
L_558a63: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0xa */
  u84b00_4 = 0xfffffff6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_558a66: ; /* CALL dword ptr [0x0061f574] */
  u5ef00_4 = M32(0x61f574u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558a6cu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_558a6c: ; /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* OR dword ptr [EAX + ESI*0x1],0xffffffff */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua300_4 = M32(u6c00_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6c00_4, ua300_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x00558a8c */
  goto L_558a8c;
L_558a76: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558a7bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558a86u);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* AND dword ptr [EAX],0x0 */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_EAX, ua300_4);
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
L_558a8c: ; /* POP EDI */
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

void f_558a8f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x558a8fu);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,dword ptr [0x0061da3c] */
  u63000_4 = M32(0x61da3cu);
  r_CF = (uint8_t)(r_EAX < u63000_4);
  /* JNC 0x00558aba */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_558aba;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* SAR ECX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* LEA EAX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV ECX,dword ptr [ECX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* TEST byte ptr [ECX + EAX*0x4 + 0x4],0x1 */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* LEA EAX,[ECX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* JZ 0x00558aba */
  if (r_ZF) goto L_558aba;
  /* MOV EAX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EAX = u17200_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_558aba: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558abfu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558acau);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* AND dword ptr [EAX],0x0 */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_EAX, ua300_4);
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_558ad1(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x558ad1u);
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
  /* XOR BL,BL */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) ^ ((uint8_t)r_EBX))) << 0));
  /* TEST byte ptr [EBP + 0xc],0x8 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x8u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x00558ae1 */
  if (r_ZF) goto L_558ae1;
  /* ADD BL,0x20 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) + 0x20u)) << 0));
L_558ae1: ; /* TEST byte ptr [EBP + 0xd],0x40 */
  u6600_4 = (uint32_t)(r_EBP + 0xdu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00558aea */
  if (r_ZF) goto L_558aea;
  /* OR BL,0x80 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) | 0x80u)) << 0));
L_558aea: ; /* TEST byte ptr [EBP + 0xc],0x80 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00558af3 */
  if (r_ZF) goto L_558af3;
  /* OR BL,0x10 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) | 0x10u)) << 0));
L_558af3: ; /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f690] */
  u5ef00_4 = M32(0x61f690u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558afcu);
  { uint32_t t_ = u5ef00_4; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00558b0f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558b0f;
  /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558b06u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551bc0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558b0cu);
  { cpu->ESP = r_ESP; f_551bc0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x00558b40 */
  goto L_558b40;
L_558b0f: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00558b19 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558b19;
  /* OR BL,0x40 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) | 0x40u)) << 0));
  /* JMP 0x00558b21 */
  goto L_558b21;
L_558b19: ; /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00558b21 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558b21;
  /* OR BL,0x8 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) | 0x8u)) << 0));
L_558b21: ; /* CALL 0x00558871 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558b26u);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_558871(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CMP ESI,-0x1 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00558b45 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558b45;
  /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558b32u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x18 */
  ua300_4 = 0x18u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558b3du);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* AND dword ptr [EAX],0x0 */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_EAX, ua300_4);
L_558b40: ; /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x00558b74 */
  goto L_558b74;
L_558b45: ; /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558994 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558b4eu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558994(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SAR ECX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* OR BL,0x1 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) | 0x1u)) << 0));
  /* MOV ECX,dword ptr [ECX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV byte ptr [ECX + EAX*0x4 + 0x4],BL */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u7400_4, ua100_1);
  /* CALL 0x00558bd7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558b6fu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_558bd7(cpu); r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
L_558b74: ; /* POP ESI */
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_558b78(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x558b78u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* SAR ECX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ECX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ESI = u17200_4;
  /* LEA EBX,[ECX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  r_EBX = u6f00_4;
  /* LEA EDI,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDI = u6c00_4;
  /* SHL EDI,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EDI = SHL32(r_EDI, u9c000_4);
  /* ADD ESI,EDI */
  r_ESI = (uint32_t)(r_ESI + r_EDI);
  /* CMP dword ptr [ESI + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00558bc6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558bc6;
  /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558baau);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESI + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x00558bbe */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558bbe;
  /* LEA EAX,[ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f660] */
  u5ef00_4 = M32(0x61f660u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558bbbu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
L_558bbe: ; /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558bc5u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551aa3(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_558bc6: ; /* MOV EAX,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EAX = u17200_4;
  /* LEA EAX,[EAX + EDI*0x1 + 0xc] */
  u7100_4 = (uint32_t)(0xcu + r_EAX);
  u7200_4 = (uint32_t)(r_EDI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f650] */
  u5ef00_4 = M32(0x61f650u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558bd3u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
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
}

void f_558bd7(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0;
  PROF_ENTER(0x558bd7u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* SAR ECX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* LEA EAX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV ECX,dword ptr [ECX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* LEA EAX,[ECX + EAX*0x4 + 0xc] */
  u7100_4 = (uint32_t)(0xcu + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f654] */
  u5ef00_4 = M32(0x61f654u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558bf8u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_558bf9(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x558bf9u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* CMP EBX,dword ptr [0x0061da3c] */
  u63000_4 = M32(0x61da3cu);
  r_CF = (uint8_t)(r_EBX < u63000_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNC 0x00558c7a */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_558c7a;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* SAR EAX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* LEA EDI,[EAX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  r_EDI = u6f00_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* LEA ESI,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* SHL ESI,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1 */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00558c7a */
  if (r_ZF) goto L_558c7a;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558b78 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558c2eu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558b78(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1 */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00558c61 */
  if (r_ZF) goto L_558c61;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558a8f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558c3eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_558a8f(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f570] */
  u5ef00_4 = M32(0x61f570u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558c46u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00558c54 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558c54;
  /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558c50u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* JMP 0x00558c56 */
  goto L_558c56;
L_558c54: ; /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_558c56: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00558c6f */
  if (r_ZF) goto L_558c6f;
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558c5fu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],ESI */
  ua300_4 = r_ESI;
  W32(r_EAX, ua300_4);
L_558c61: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558c66u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* OR ESI,0xffffffff */
  r_ESI = (uint32_t)(r_ESI | 0xffffffffu);
L_558c6f: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558bd7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558c75u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558bd7(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x00558c88 */
  goto L_558c88;
L_558c7a: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558c7fu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
L_558c88: ; /* POP EDI */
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

void f_558c8c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x558c8cu);
  /* PUSH dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x40 */
  u84b00_4 = 0x40u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558ca3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558c9fu);
  { cpu->ESP = r_ESP; f_558ca3(cpu); r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_558ca3(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3600_1 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x558ca3u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP - 0x1cu);
  /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* TEST CL,0x80 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0x1c],0xc */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = 0xcu;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x18],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JZ 0x00558cc9 */
  if (r_ZF) goto L_558cc9;
  /* MOV dword ptr [EBP + -0x14],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [EBP + -0x1],0x10 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffffu);
  ua100_1 = 0x10u;
  W8(u6600_4, ua100_1);
  /* JMP 0x00558cd4 */
  goto L_558cd4;
L_558cc9: ; /* AND byte ptr [EBP + -0x1],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffffu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [EBP + -0x14],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
L_558cd4: ; /* MOV EAX,0x8000 */
  r_EAX = 0x8000u;
  /* TEST EAX,ECX */
  ua4600_4 = (uint32_t)(r_EAX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00558cee */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558cee;
  /* TEST CH,0x40 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_ECX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00558cea */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558cea;
  /* CMP dword ptr [0x0061d52c],EAX */
  u62400_4 = M32(0x61d52cu);
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x00558cee */
  if (r_ZF) goto L_558cee;
L_558cea: ; /* OR byte ptr [EBP + -0x1],0x80 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffffu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x80u);
  W8(u6600_4, ua100_1);
L_558cee: ; /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* AND EAX,ESI */
  r_EAX = (uint32_t)(r_EAX & r_ESI);
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00558d15 */
  if (r_ZF) goto L_558d15;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00558d0c */
  if (r_ZF) goto L_558d0c;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00558da7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558da7;
  /* MOV dword ptr [EBP + -0xc],0xc0000000 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = 0xc0000000u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00558d1c */
  goto L_558d1c;
L_558d0c: ; /* MOV dword ptr [EBP + -0xc],0x40000000 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = 0x40000000u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00558d1c */
  goto L_558d1c;
L_558d15: ; /* MOV dword ptr [EBP + -0xc],0x80000000 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = 0x80000000u;
  W32(u6600_4, ua300_4);
L_558d1c: ; /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x10 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00558d4a */
  if (r_ZF) goto L_558d4a;
  /* CMP EAX,0x20 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00558d41 */
  if (r_ZF) goto L_558d41;
  /* CMP EAX,0x30 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x30u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00558d38 */
  if (r_ZF) goto L_558d38;
  /* CMP EAX,0x40 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x40u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00558da7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558da7;
  /* MOV dword ptr [EBP + -0x10],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JMP 0x00558d4d */
  goto L_558d4d;
L_558d38: ; /* MOV dword ptr [EBP + -0x10],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = 0x2u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00558d4d */
  goto L_558d4d;
L_558d41: ; /* MOV dword ptr [EBP + -0x10],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00558d4d */
  goto L_558d4d;
L_558d4a: ; /* MOV dword ptr [EBP + -0x10],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
L_558d4d: ; /* MOV EDX,0x700 */
  r_EDX = 0x700u;
  /* MOV EAX,0x400 */
  r_EAX = 0x400u;
  /* AND ECX,EDX */
  r_ECX = (uint32_t)(r_ECX & r_EDX);
  /* MOV EDI,0x100 */
  r_EDI = 0x100u;
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JG 0x00558d93 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_558d93;
  /* JZ 0x00558d8e */
  if (r_ZF) goto L_558d8e;
  /* CMP ECX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00558d8e */
  if (r_ZF) goto L_558d8e;
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00558d85 */
  if (r_ZF) goto L_558d85;
  /* CMP ECX,0x200 */
  u61500_4 = r_ECX;
  u61700_4 = (uint32_t)(u61500_4 - 0x200u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x00558dc1 */
  if (r_ZF) goto L_558dc1;
  /* CMP ECX,0x300 */
  u61500_4 = r_ECX;
  u61700_4 = (uint32_t)(u61500_4 - 0x300u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x00558da7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558da7;
  /* MOV dword ptr [EBP + -0x8],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = 0x2u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00558dd1 */
  goto L_558dd1;
L_558d85: ; /* MOV dword ptr [EBP + -0x8],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = 0x4u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00558dd1 */
  goto L_558dd1;
L_558d8e: ; /* MOV dword ptr [EBP + -0x8],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JMP 0x00558dd1 */
  goto L_558dd1;
L_558d93: ; /* CMP ECX,0x500 */
  u61500_4 = r_ECX;
  u61700_4 = (uint32_t)(u61500_4 - 0x500u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x00558dca */
  if (r_ZF) goto L_558dca;
  /* CMP ECX,0x600 */
  u61500_4 = r_ECX;
  u61700_4 = (uint32_t)(u61500_4 - 0x600u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x00558dc1 */
  if (r_ZF) goto L_558dc1;
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00558dca */
  if (r_ZF) goto L_558dca;
L_558da7: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558dacu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x16 */
  ua300_4 = 0x16u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558db7u);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],EBX */
  ua300_4 = r_EBX;
  W32(r_EAX, ua300_4);
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x00558f6d */
  goto L_558f6d;
L_558dc1: ; /* MOV dword ptr [EBP + -0x8],0x5 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = 0x5u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00558dd1 */
  goto L_558dd1;
L_558dca: ; /* MOV dword ptr [EBP + -0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
L_558dd1: ; /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ESI,0x80 */
  r_ESI = 0x80u;
  /* TEST EDI,EAX */
  ua4600_4 = (uint32_t)(r_EDI & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00558df0 */
  if (r_ZF) goto L_558df0;
  /* MOV ECX,dword ptr [0x0061d29c] */
  r_ECX = M32(0x61d29cu);
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* AND ECX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX & u17200_4);
  /* TEST CL,0x80 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00558df0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558df0;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_558df0: ; /* TEST AL,0x40 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x40u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00558dfe */
  if (r_ZF) goto L_558dfe;
  /* OR ESI,0x4000000 */
  r_ESI = (uint32_t)(r_ESI | 0x4000000u);
  /* OR byte ptr [EBP + -0xa],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff6u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x1u);
  W8(u6600_4, ua100_1);
L_558dfe: ; /* TEST AH,0x10 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00558e05 */
  if (r_ZF) goto L_558e05;
  /* OR ESI,EDI */
  r_ESI = (uint32_t)(r_ESI | r_EDI);
L_558e05: ; /* TEST AL,0x20 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x20u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00558e11 */
  if (r_ZF) goto L_558e11;
  /* OR ESI,0x8000000 */
  r_ESI = (uint32_t)(r_ESI | 0x8000000u);
  /* JMP 0x00558e1b */
  goto L_558e1b;
L_558e11: ; /* TEST AL,0x10 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x10u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00558e1b */
  if (r_ZF) goto L_558e1b;
  /* OR ESI,0x10000000 */
  r_ESI = (uint32_t)(r_ESI | 0x10000000u);
L_558e1b: ; /* CALL 0x00558871 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558e20u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558871(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* OR EDI,0xffffffff */
  r_EDI = (uint32_t)(r_EDI | 0xffffffffu);
  /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00558e43 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558e43;
  /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558e2eu);
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x18 */
  ua300_4 = 0x18u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558e39u);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* AND dword ptr [EAX],0x0 */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_EAX, ua300_4);
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* JMP 0x00558f6d */
  goto L_558f6d;
L_558e43: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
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
  /* CALL dword ptr [0x0061f56c] */
  u5ef00_4 = M32(0x61f56cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558e5cu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00558e76 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558e76;
L_558e62: ; /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558e68u);
  { uint32_t t_ = u5ef00_4; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551bc0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558e6eu);
  { cpu->ESP = r_ESP; f_551bc0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* JMP 0x00558f64 */
  goto L_558f64;
L_558e76: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f690] */
  u5ef00_4 = M32(0x61f690u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558e7du);
  { uint32_t t_ = u5ef00_4; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00558e8a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558e8a;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f610] */
  u5ef00_4 = M32(0x61f610u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558e88u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x00558e62 */
  goto L_558e62;
L_558e8a: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00558e95 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558e95;
  /* OR byte ptr [EBP + -0x1],0x40 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffffu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x40u);
  W8(u6600_4, ua100_1);
  /* JMP 0x00558e9e */
  goto L_558e9e;
L_558e95: ; /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00558e9e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558e9e;
  /* OR byte ptr [EBP + -0x1],0x8 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffffu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x8u);
  W8(u6600_4, ua100_1);
L_558e9e: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558994 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558ea5u);
  { cpu->ESP = r_ESP; f_558994(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* SAR EAX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV CL,byte ptr [EBP + -0x1] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* LEA EDI,[EAX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  r_EDI = u6f00_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* OR CL,0x1 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) | 0x1u)) << 0));
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* MOV byte ptr [EBP + 0xb],CL */
  u6600_4 = (uint32_t)(r_EBP + 0xbu);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* LEA ESI,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* SHL ESI,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* AND byte ptr [EBP + 0xb],0x48 */
  u6600_4 = (uint32_t)(r_EBP + 0xbu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x48u);
  W8(u6600_4, ua100_1);
  ua100_1 = M8(u6600_4);
  r_ZF = (uint8_t)(ua100_1 == 0x0u);
  /* MOV byte ptr [EAX + ESI*0x1 + 0x4],CL */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7400_4, ua100_1);
  /* JNZ 0x00558f4b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558f4b;
  /* TEST CL,0x80 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00558f4b */
  if (r_ZF) goto L_558f4b;
  /* TEST byte ptr [EBP + 0xc],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00558f4b */
  if (r_ZF) goto L_558f4b;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055798d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558ee8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55798d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x10],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x00558f0c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558f0c;
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558ef8u);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EAX],0x83 */
  u17200_4 = M32(r_EAX);
  u61500_4 = u17200_4;
  u61700_4 = (uint32_t)(u61500_4 - 0x83u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x00558f4b */
  if (r_ZF) goto L_558f4b;
L_558f00: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550d9f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558f06u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_550d9f(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* OR ESI,0xffffffff */
  r_ESI = (uint32_t)(r_ESI | 0xffffffffu);
  /* JMP 0x00558f64 */
  goto L_558f64;
L_558f0c: ; /* AND byte ptr [EBP + 0x13],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x13u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* LEA EAX,[EBP + 0x13] */
  u6600_4 = (uint32_t)(r_EBP + 0x13u);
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
  /* CALL 0x00550bc6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558f1cu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_550bc6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00558f39 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558f39;
  /* CMP byte ptr [EBP + 0x13],0x1a */
  u6600_4 = (uint32_t)(r_EBP + 0x13u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x1au);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00558f39 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558f39;
  /* PUSH dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055c035 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558f32u);
  { cpu->ESP = r_ESP; f_55c035(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00558f00 */
  if (r_ZF) goto L_558f00;
L_558f39: ; /* PUSH 0x0 */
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
  /* CALL 0x0055798d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558f43u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55798d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00558f00 */
  if (r_ZF) goto L_558f00;
L_558f4b: ; /* CMP byte ptr [EBP + 0xb],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xbu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00558f62 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_558f62;
  /* TEST byte ptr [EBP + 0xc],0x8 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x8u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00558f62 */
  if (r_ZF) goto L_558f62;
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* OR byte ptr [EAX + ESI*0x1 + 0x4],0x20 */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = M8(u7400_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x20u);
  W8(u7400_4, ua100_1);
  /* LEA EAX,[EAX + ESI*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
L_558f62: ; /* MOV ESI,EBX */
  r_ESI = r_EBX;
L_558f64: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558bd7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558f6au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558bd7(cpu); r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
L_558f6d: ; /* POP EDI */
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

void f_558f72(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x558f72u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x58 */
  r_ESP = (uint32_t)(r_ESP - 0x58u);
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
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
  /* MOV ESI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOVZX ECX,word ptr [EAX] */
  u17100_2 = M16(r_EAX);
  r_ECX = (uint32_t)u17100_2;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* MOV dword ptr [EBP + 0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JZ 0x00558fb7 */
  if (r_ZF) goto L_558fb7;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00558fb3 */
  if (r_ZF) goto L_558fb3;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00558faf */
  if (r_ZF) goto L_558faf;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00558fab */
  if (r_ZF) goto L_558fab;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00558fb7 */
  if (r_ZF) goto L_558fb7;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00558fa3 */
  if (r_ZF) goto L_558fa3;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0055900d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55900d;
  /* PUSH 0x10 */
  u84b00_4 = 0x10u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00558fb9 */
  goto L_558fb9;
L_558fa3: ; /* MOV dword ptr [ESI],0x1 */
  ua300_4 = 0x1u;
  W32(r_ESI, ua300_4);
  /* JMP 0x0055900d */
  goto L_55900d;
L_558fab: ; /* PUSH 0x12 */
  u84b00_4 = 0x12u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00558fb9 */
  goto L_558fb9;
L_558faf: ; /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00558fb9 */
  goto L_558fb9;
L_558fb3: ; /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00558fb9 */
  goto L_558fb9;
L_558fb7: ; /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_558fb9: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* LEA EDI,[ESI + 0x18] */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  r_EDI = u6600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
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
  /* CALL 0x00555f9c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558fc5u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_555f9c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055900d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55900d;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x10 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00558fe4 */
  if (r_ZF) goto L_558fe4;
  /* CMP EAX,0x16 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x16u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00558fe4 */
  if (r_ZF) goto L_558fe4;
  /* CMP EAX,0x1d */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00558fe4 */
  if (r_ZF) goto L_558fe4;
  /* AND dword ptr [EBP + -0x20],0xfffffffe */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0xfffffffeu);
  W32(u6600_4, ua300_4);
  /* JMP 0x00558ff6 */
  goto L_558ff6;
L_558fe4: ; /* MOV ECX,dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* FLD double ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* AND ECX,0xffffffe3 */
  r_ECX = (uint32_t)(r_ECX & 0xffffffe3u);
  /* FSTP double ptr [EBP + -0x30] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* OR ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX | 0x3u);
  /* MOV dword ptr [EBP + -0x20],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
L_558ff6: ; /* LEA ECX,[ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  r_ECX = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_EAX = u6600_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x58] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffa8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555ce9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55900au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_555ce9(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
L_55900d: ; /* PUSH 0xffff */
  u84f00_4 = 0xffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55901au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP dword ptr [ESI],0x8 */
  u17200_4 = M32(r_ESI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00559035 */
  if (r_ZF) goto L_559035;
  /* CMP dword ptr [0x005acc80],0x0 */
  u61b00_4 = M32(0x5acc80u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00559035 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559035;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b5a1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559030u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55b5a1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x0055903d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55903d;
L_559035: ; /* PUSH dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055623b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55903cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55623b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55903d: ; /* POP EDI */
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
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_559042(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u6600_4 = 0; uint32_t ua300_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x559042u);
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
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* XOR EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX ^ u17200_4);
  /* AND EAX,0x7fffffff */
  r_EAX = (uint32_t)(r_EAX & 0x7fffffffu);
  /* XOR EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX ^ u17200_4);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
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
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_559063(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u6600_4 = 0; uint32_t ua300_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x559063u);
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
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* NOT EAX */
  r_EAX = (uint32_t)(~r_EAX);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* XOR ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX ^ u17200_4);
  /* AND ECX,0x7fffffff */
  r_ECX = (uint32_t)(r_ECX & 0x7fffffffu);
  /* XOR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX ^ r_EAX);
  /* MOV dword ptr [EBP + -0x4],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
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
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_55909e(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint16_t u60c00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t u96c00_1 = 0; uint8_t u96e00_1 = 0; uint8_t u97000_1 = 0; uint8_t u97200_1 = 0; uint8_t u97400_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; double ua9700_10 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0;
  PROF_ENTER(0x55909eu);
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
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,0xffff */
  r_ESI = 0xffffu;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x133f */
  u84f00_4 = 0x133fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5590b4u);
  { cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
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
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* MOV EAX,dword ptr [EBP + 0xe] */
  u6600_4 = (uint32_t)(r_EBP + 0xeu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND AX,0x7ff0 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & 0x7ff0u)) << 0));
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* CMP AX,0x7ff0 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x7ff0u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x00559125 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559125;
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
  /* CALL 0x00556354 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5590d2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_556354(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JLE 0x00559108 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_559108;
  /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x2u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x005590fa */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_5590fa;
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00559108 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559108;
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* PUSH 0x25 */
  u84b00_4 = 0x25u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00555af8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5590f2u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_555af8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* JMP 0x00559181 */
  goto L_559181;
L_5590fa: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559101u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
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
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x00559181 */
  goto L_559181;
L_559108: ; /* FLD double ptr [EBP + 0x8] */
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
  /* FADD double ptr [0x0057c3b8] */
  ua9700_10 = (u2d(M64(0x57c3b8u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* PUSH 0x25 */
  u84b00_4 = 0x25u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055914a */
  goto L_55914a;
L_559125: ; /* FCOMP double ptr [0x0057c0c0] */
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
  /* JNZ 0x00559154 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559154;
  /* FLD double ptr [0x005ac8a8] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x5ac8a8u)));
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FCHS */
  r_ST0 = (-r_ST0);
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
  /* PUSH 0x25 */
  u84b00_4 = 0x25u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_55914a: ; /* CALL 0x00555bac */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55914fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_555bac(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  /* JMP 0x00559181 */
  goto L_559181;
L_559154: ; /* FLD double ptr [EBP + 0x8] */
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
  /* LEA EAX,[EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x005563ae */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559165u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5563ae(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* MOV dword ptr [EBP + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* FILD dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u6600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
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
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55917bu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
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
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
L_559181: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_559185(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint16_t u62a00_2 = 0; uint16_t u62c00_2 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t u96c00_1 = 0; uint8_t u96e00_1 = 0; uint8_t u97000_1 = 0; uint8_t u97200_1 = 0; uint8_t u97400_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4000_4 = 0; uint16_t ua4400_2 = 0; uint32_t ua4600_4 = 0; double ua9700_10 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0;
  PROF_ENTER(0x559185u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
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
  /* MOV ESI,0xffff */
  r_ESI = 0xffffu;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x133f */
  u84f00_4 = 0x133fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55919eu);
  { cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV EDI,dword ptr [EBP + 0xe] */
  u6600_4 = (uint32_t)(r_EBP + 0xeu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV EDX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* MOV ECX,0x7ff0 */
  r_ECX = 0x7ff0u;
  /* AND AX,CX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & ((uint16_t)r_ECX))) << 0));
  /* CMP AX,CX */
  u62a00_2 = ((uint16_t)r_ECX);
  u62c00_2 = (uint16_t)(((uint16_t)r_EAX) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JZ 0x005591c3 */
  if (r_ZF) goto L_5591c3;
  /* MOV EAX,dword ptr [EBP + 0x16] */
  u6600_4 = (uint32_t)(r_EBP + 0x16u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND AX,CX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & ((uint16_t)r_ECX))) << 0));
  /* CMP AX,CX */
  u62a00_2 = ((uint16_t)r_ECX);
  u62c00_2 = (uint16_t)(((uint16_t)r_EAX) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JNZ 0x00559230 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559230;
L_5591c3: ; /* MOV EAX,0x7ff8 */
  r_EAX = 0x7ff8u;
  /* MOV EBX,0x7ffff */
  r_EBX = 0x7ffffu;
  /* AND EDI,EAX */
  r_EDI = (uint32_t)(r_EDI & r_EAX);
  /* CMP DI,CX */
  u62a00_2 = ((uint16_t)r_ECX);
  u62c00_2 = (uint16_t)(((uint16_t)r_EDI) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JNZ 0x005591dd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5591dd;
  /* TEST dword ptr [EBP + 0xc],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  ua4600_4 = (uint32_t)(u17200_4 & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005591f2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5591f2;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005591f2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5591f2;
L_5591dd: ; /* MOV ESI,dword ptr [EBP + 0x16] */
  u6600_4 = (uint32_t)(r_EBP + 0x16u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* AND ESI,EAX */
  r_ESI = (uint32_t)(r_ESI & r_EAX);
  /* CMP SI,CX */
  u62a00_2 = ((uint16_t)r_ECX);
  u62c00_2 = (uint16_t)(((uint16_t)r_ESI) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JNZ 0x00559219 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559219;
  /* TEST dword ptr [EBP + 0x14],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  ua4600_4 = (uint32_t)(u17200_4 & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005591f2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5591f2;
  /* CMP dword ptr [EBP + 0x10],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00559219 */
  if (r_ZF) goto L_559219;
L_5591f2: ; /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* FADD double ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  uaa00_8 = M64(u6600_4);
  ua9700_10 = (u2d(uaa00_8));
  r_ST0 = (r_ST0 + ua9700_10);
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
  /* PUSH 0x26 */
  u84b00_4 = 0x26u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005593de */
  goto L_5593de;
L_559219: ; /* CMP DI,AX */
  u62a00_2 = ((uint16_t)r_EAX);
  u62c00_2 = (uint16_t)(((uint16_t)r_EDI) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JZ 0x005593f8 */
  if (r_ZF) goto L_5593f8;
  /* CMP SI,AX */
  u62a00_2 = ((uint16_t)r_EAX);
  u62c00_2 = (uint16_t)(((uint16_t)r_ESI) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JZ 0x005593f8 */
  if (r_ZF) goto L_5593f8;
  /* MOV ESI,0xffff */
  r_ESI = 0xffffu;
L_559230: ; /* FLD double ptr [EBP + 0x10] */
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
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  /* JNZ 0x0055924e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55924e;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559244u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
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
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x00559415 */
  goto L_559415;
L_55924e: ; /* FLD double ptr [EBP + 0x8] */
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
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  /* JNZ 0x0055927b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55927b;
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
  /* MOV dword ptr [EBP + -0x1c],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JBE 0x00559274 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_559274;
  /* AND dword ptr [EBP + -0x18],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055927b */
  goto L_55927b;
L_559274: ; /* MOV dword ptr [EBP + -0x18],0x80000000 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = 0x80000000u;
  W32(u6600_4, ua300_4);
L_55927b: ; /* FLD double ptr [EBP + 0x8] */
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
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JBE 0x00559294 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_559294;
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
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JC 0x005592ad */
  if (r_CF) goto L_5592ad;
L_559294: ; /* FLD double ptr [EBP + 0x8] */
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
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JNC 0x005592c0 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5592c0;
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
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JBE 0x005592c0 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_5592c0;
L_5592ad: ; /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* LEA EDI,[EDX + -0x1] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffffu);
  r_EDI = u6600_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x1c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x0055930b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55930b;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* JMP 0x00559303 */
  goto L_559303;
L_5592c0: ; /* FLD double ptr [EBP + 0x8] */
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
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JBE 0x005592d9 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_5592d9;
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
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JA 0x005592f2 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_5592f2;
L_5592d9: ; /* FLD double ptr [EBP + 0x8] */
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
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JNC 0x00559308 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_559308;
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
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JNC 0x00559308 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_559308;
L_5592f2: ; /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* LEA EDI,[EDX + 0x1] */
  u6600_4 = (uint32_t)(r_EDX + 0x1u);
  r_EDI = u6600_4;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x1c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x0055930b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55930b;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
L_559303: ; /* MOV dword ptr [EBP + -0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0055930b */
  goto L_55930b;
L_559308: ; /* MOV EDI,dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
L_55930b: ; /* TEST word ptr [EBP + -0x16],CX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffeau);
  u17100_2 = M16(u6600_4);
  ua4400_2 = (uint16_t)(u17100_2 & ((uint16_t)r_ECX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* JNZ 0x00559372 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559372;
  /* TEST dword ptr [EBP + -0x18],0xfffff */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  ua4000_4 = (uint32_t)(u17200_4 & 0xfffffu);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x0055931e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55931e;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00559372 */
  if (r_ZF) goto L_559372;
L_55931e: ; /* FLD double ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* LEA EAX,[EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x005563ae */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55932fu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5563ae(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* FSTP double ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* ADD EAX,0x600 */
  r_EAX = (uint32_t)(r_EAX + 0x600u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x005562c7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55934bu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5562c7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSTP double ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* PUSH 0x26 */
  u84b00_4 = 0x26u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x12 */
  u84b00_4 = 0x12u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005593de */
  goto L_5593de;
L_559372: ; /* CMP dword ptr [EBP + -0x18],0x7ff00000 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  u61500_4 = u17200_4;
  u61700_4 = (uint32_t)(u61500_4 - 0x7ff00000u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x0055937f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55937f;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055938c */
  if (r_ZF) goto L_55938c;
L_55937f: ; /* CMP dword ptr [EBP + -0x18],0xfff00000 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  u61500_4 = u17200_4;
  u61700_4 = (uint32_t)(u61500_4 - 0xfff00000u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x005593e8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5593e8;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005593e8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5593e8;
L_55938c: ; /* FLD double ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* LEA EAX,[EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x005563ae */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55939du);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5563ae(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* FSTP double ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* ADD EAX,0xfffffa00 */
  r_EAX = (uint32_t)(r_EAX + 0xfffffa00u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x005562c7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5593b9u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5562c7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSTP double ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* PUSH 0x26 */
  u84b00_4 = 0x26u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_5593de: ; /* CALL 0x00555c44 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5593e3u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_555c44(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x24 */
  r_ESP = (uint32_t)(r_ESP + 0x24u);
  /* JMP 0x00559415 */
  goto L_559415;
L_5593e8: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5593f1u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FLD double ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x00559415 */
  goto L_559415;
L_5593f8: ; /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* PUSH 0x26 */
  u84b00_4 = 0x26u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00555b4c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559412u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_555b4c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
L_559415: ; /* POP EDI */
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
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_55945c(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint16_t u62a00_2 = 0; uint16_t u62c00_2 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u96c00_1 = 0; uint8_t u96e00_1 = 0; uint8_t u97000_1 = 0; uint8_t u97200_1 = 0; uint8_t u97400_1 = 0; uint32_t ua4000_4 = 0; uint16_t ua4400_2 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0;
  PROF_ENTER(0x55945cu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* MOV EAX,dword ptr [EBP + 0xe] */
  u6600_4 = (uint32_t)(r_EBP + 0xeu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,0x7ff0 */
  r_ECX = 0x7ff0u;
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* AND EDX,ECX */
  r_EDX = (uint32_t)(r_EDX & r_ECX);
  /* CMP DX,CX */
  u62a00_2 = ((uint16_t)r_ECX);
  u62c00_2 = (uint16_t)(((uint16_t)r_EDX) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JNZ 0x0055949c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55949c;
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
  /* CALL 0x00556354 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55947du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_556354(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00559495 */
  if (r_ZF) goto L_559495;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00559491 */
  if (r_ZF) goto L_559491;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055948d */
  if (r_ZF) goto L_55948d;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_55948a: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55948d: ; /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055948a */
  goto L_55948a;
L_559491: ; /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055948a */
  goto L_55948a;
L_559495: ; /* MOV EAX,0x200 */
  r_EAX = 0x200u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55949c: ; /* AND EAX,0x8000 */
  r_EAX = (uint32_t)(r_EAX & 0x8000u);
  /* TEST DX,DX */
  ua4400_2 = (uint16_t)(((uint16_t)r_EDX) & ((uint16_t)r_EDX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* JNZ 0x005594c6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5594c6;
  /* TEST dword ptr [EBP + 0xc],0xfffff */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  ua4000_4 = (uint32_t)(u17200_4 & 0xfffffu);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x005594b7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5594b7;
  /* CMP dword ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x005594c6 */
  if (r_ZF) goto L_5594c6;
L_5594b7: ; /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND AL,0x90 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0x90u)) << 0));
  /* ADD EAX,0x80 */
  r_EAX = (uint32_t)(r_EAX + 0x80u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5594c6: ; /* FLD double ptr [EBP + 0x8] */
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
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* JNZ 0x005594e1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5594e1;
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND AL,0xe0 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xe0u)) << 0));
  /* ADD EAX,0x40 */
  r_EAX = (uint32_t)(r_EAX + 0x40u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_5594e1: ; /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND AL,0x8 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0x8u)) << 0));
  /* ADD EAX,0x100 */
  r_EAX = (uint32_t)(r_EAX + 0x100u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_5594ee(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u60e00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5594eeu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x5c */
  r_ESP = (uint32_t)(r_ESP - 0x5cu);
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
  /* MOV EDI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* LEA EAX,[EBP + -0x5c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffa4u);
  r_EAX = u6600_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [EBP + -0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* MOV dword ptr [EBP + -0x28],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x18],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x10],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x24],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x2c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x30],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x1c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x14],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + 0x10],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
L_559529: ; /* MOV CL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP CL,0x20 */
  u60f00_1 = ((uint8_t)r_ECX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x20u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055953f */
  if (r_ZF) goto L_55953f;
  /* CMP CL,0x9 */
  u60f00_1 = ((uint8_t)r_ECX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x9u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055953f */
  if (r_ZF) goto L_55953f;
  /* CMP CL,0xa */
  u60f00_1 = ((uint8_t)r_ECX);
  u61100_1 = (uint8_t)(u60f00_1 - 0xau);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055953f */
  if (r_ZF) goto L_55953f;
  /* CMP CL,0xd */
  u60f00_1 = ((uint8_t)r_ECX);
  u61100_1 = (uint8_t)(u60f00_1 - 0xdu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00559542 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559542;
L_55953f: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* JMP 0x00559529 */
  goto L_559529;
L_559542: ; /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_559545: ; /* MOV BL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EAX,0xb */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0xbu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xbu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x005597c8 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_5597c8;
  /* JMP dword ptr [EAX*0x4 + 0x55998f] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x55998fu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x559558u: goto L_559558; case 0x5595a7u: goto L_5595a7; case 0x5595feu: goto L_5595fe; case 0x559628u: goto L_559628; case 0x559683u: goto L_559683; case 0x5596fau: goto L_5596fa; case 0x559730u: goto L_559730; case 0x55977au: goto L_55977a; case 0x559759u: goto L_559759; case 0x5597deu: goto L_5597de; case 0x5597c8u: goto L_5597c8; case 0x559794u: goto L_559794; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_559558: ; /* CMP BL,0x31 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x31u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x31u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* JL 0x00559569 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_559569;
  /* CMP BL,0x39 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x39u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x39u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JG 0x00559569 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_559569;
L_559562: ; /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00559786 */
  goto L_559786;
L_559569: ; /* CMP BL,byte ptr [0x005a9980] */
  u62700_1 = M8(0x5a9980u);
  u62900_1 = (uint8_t)(((uint8_t)r_EBX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JNZ 0x00559578 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559578;
L_559571: ; /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005597be */
  goto L_5597be;
L_559578: ; /* MOVSX EAX,BL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EBX);
  /* SUB EAX,0x2b */
  r_EAX = (uint32_t)(r_EAX - 0x2bu);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055959e */
  if (r_ZF) goto L_55959e;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00559592 */
  if (r_ZF) goto L_559592;
  /* SUB EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX - 0x3u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00559861 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559861;
  /* JMP 0x00559621 */
  goto L_559621;
L_559592: ; /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [EBP + -0x28],0x8000 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  ua300_4 = 0x8000u;
  W32(u6600_4, ua300_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00559545 */
  goto L_559545;
L_55959e: ; /* AND dword ptr [EBP + -0x28],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00559545 */
  goto L_559545;
L_5595a7: ; /* CMP BL,0x31 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x31u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x31u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* MOV dword ptr [EBP + -0x10],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JL 0x005595b4 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5595b4;
  /* CMP BL,0x39 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x39u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x39u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JLE 0x00559562 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_559562;
L_5595b4: ; /* CMP BL,byte ptr [0x005a9980] */
  u62700_1 = M8(0x5a9980u);
  u62900_1 = (uint8_t)(((uint8_t)r_EBX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JZ 0x0055967c */
  if (r_ZF) goto L_55967c;
  /* CMP BL,0x2b */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x2bu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x005595f6 */
  if (r_ZF) goto L_5595f6;
  /* CMP BL,0x2d */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x2du);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x005595f6 */
  if (r_ZF) goto L_5595f6;
  /* CMP BL,0x30 */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x30u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00559621 */
  if (r_ZF) goto L_559621;
L_5595cf: ; /* CMP BL,0x43 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x43u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x43u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JLE 0x00559861 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_559861;
  /* CMP BL,0x45 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x45u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x45u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JLE 0x005595ef */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_5595ef;
  /* CMP BL,0x63 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x63u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x63u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JLE 0x00559861 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_559861;
  /* CMP BL,0x65 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x65u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x65u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JG 0x00559861 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_559861;
L_5595ef: ; /* PUSH 0x6 */
  u84b00_4 = 0x6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005597be */
  goto L_5597be;
L_5595f6: ; /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* PUSH 0xb */
  u84b00_4 = 0xbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005597be */
  goto L_5597be;
L_5595fe: ; /* CMP BL,0x31 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x31u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x31u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* JL 0x0055960c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55960c;
  /* CMP BL,0x39 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x39u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x39u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JLE 0x00559562 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_559562;
L_55960c: ; /* CMP BL,byte ptr [0x005a9980] */
  u62700_1 = M8(0x5a9980u);
  u62900_1 = (uint8_t)(((uint8_t)r_EBX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JZ 0x00559571 */
  if (r_ZF) goto L_559571;
  /* CMP BL,0x30 */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x30u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x005597d6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5597d6;
L_559621: ; /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* JMP 0x00559545 */
  goto L_559545;
L_559628: ; /* MOV dword ptr [EBP + -0x10],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
L_55962b: ; /* CMP dword ptr [0x005a997c],EDX */
  u62400_4 = M32(0x5a997cu);
  r_OF = SBORROW32(u62400_4, r_EDX);
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JLE 0x00559644 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_559644;
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501eb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55963du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501eb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* JMP 0x00559652 */
  goto L_559652;
L_559644: ; /* MOV ECX,dword ptr [0x005a9770] */
  r_ECX = M32(0x5a9770u);
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* MOV AL,byte ptr [ECX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,ESI */
  r_EAX = (uint32_t)(r_EAX & r_ESI);
L_559652: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00559674 */
  if (r_ZF) goto L_559674;
  /* CMP dword ptr [EBP + -0x4],0x19 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x19u);
  /* JNC 0x0055966c */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55966c;
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* SUB BL,0x30 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) - 0x30u)) << 0));
  /* INC dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [EAX],BL */
  ua100_1 = ((uint8_t)r_EBX);
  W8(r_EAX, ua100_1);
  /* JMP 0x0055966f */
  goto L_55966f;
L_55966c: ; /* INC dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
L_55966f: ; /* MOV BL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* JMP 0x0055962b */
  goto L_55962b;
L_559674: ; /* CMP BL,byte ptr [0x005a9980] */
  u62700_1 = M8(0x5a9980u);
  u62900_1 = (uint8_t)(((uint8_t)r_EBX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JNZ 0x005596e3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5596e3;
L_55967c: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x00559545 */
  goto L_559545;
L_559683: ; /* CMP dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x10],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x24],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x0055969c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55969c;
L_55968f: ; /* CMP BL,0x30 */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x30u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055969c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55969c;
  /* DEC dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV BL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* JMP 0x0055968f */
  goto L_55968f;
L_55969c: ; /* CMP dword ptr [0x005a997c],EDX */
  u62400_4 = M32(0x5a997cu);
  r_OF = SBORROW32(u62400_4, r_EDX);
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JLE 0x005596b5 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_5596b5;
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501eb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5596aeu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501eb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* JMP 0x005596c3 */
  goto L_5596c3;
L_5596b5: ; /* MOV ECX,dword ptr [0x005a9770] */
  r_ECX = M32(0x5a9770u);
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* MOV AL,byte ptr [ECX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,ESI */
  r_EAX = (uint32_t)(r_EAX & r_ESI);
L_5596c3: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005596e3 */
  if (r_ZF) goto L_5596e3;
  /* CMP dword ptr [EBP + -0x4],0x19 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x19u);
  /* JNC 0x005596de */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5596de;
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* SUB BL,0x30 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) - 0x30u)) << 0));
  /* INC dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* DEC dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [EAX],BL */
  ua100_1 = ((uint8_t)r_EBX);
  W8(r_EAX, ua100_1);
L_5596de: ; /* MOV BL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* JMP 0x0055969c */
  goto L_55969c;
L_5596e3: ; /* CMP BL,0x2b */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x2bu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x005595f6 */
  if (r_ZF) goto L_5595f6;
  /* CMP BL,0x2d */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x2du);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x005595f6 */
  if (r_ZF) goto L_5595f6;
  /* JMP 0x005595cf */
  goto L_5595cf;
L_5596fa: ; /* CMP dword ptr [0x005a997c],EDX */
  u62400_4 = M32(0x5a997cu);
  r_OF = SBORROW32(u62400_4, r_EDX);
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x24],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JLE 0x00559716 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_559716;
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501eb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55970fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501eb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* JMP 0x00559724 */
  goto L_559724;
L_559716: ; /* MOV ECX,dword ptr [0x005a9770] */
  r_ECX = M32(0x5a9770u);
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* MOV AL,byte ptr [ECX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,ESI */
  r_EAX = (uint32_t)(r_EAX & r_ESI);
L_559724: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005597d6 */
  if (r_ZF) goto L_5597d6;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x00559787 */
  goto L_559787;
L_559730: ; /* LEA ECX,[EDI + -0x2] */
  u6600_4 = (uint32_t)(r_EDI + 0xfffffffeu);
  r_ECX = u6600_4;
  /* CMP BL,0x31 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x31u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x31u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* MOV dword ptr [EBP + 0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JL 0x00559740 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_559740;
  /* CMP BL,0x39 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x39u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x39u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JLE 0x00559784 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_559784;
L_559740: ; /* MOVSX EAX,BL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EBX);
  /* SUB EAX,0x2b */
  r_EAX = (uint32_t)(r_EAX - 0x2bu);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x005597bc */
  if (r_ZF) goto L_5597bc;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x005597b0 */
  if (r_ZF) goto L_5597b0;
  /* SUB EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX - 0x3u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00559864 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559864;
L_559755: ; /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005597be */
  goto L_5597be;
L_559759: ; /* MOV dword ptr [EBP + -0x20],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
L_55975c: ; /* CMP BL,0x30 */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x30u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00559766 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559766;
  /* MOV BL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* JMP 0x0055975c */
  goto L_55975c;
L_559766: ; /* CMP BL,0x31 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x31u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x31u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* JL 0x00559861 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_559861;
  /* CMP BL,0x39 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x39u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x39u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JG 0x00559861 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_559861;
  /* JMP 0x00559784 */
  goto L_559784;
L_55977a: ; /* CMP BL,0x31 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x31u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x31u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* JL 0x0055978d */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55978d;
  /* CMP BL,0x39 */
  u60f00_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(u60f00_1, 0x39u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x39u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JG 0x0055978d */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55978d;
L_559784: ; /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_559786: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_559787: ; /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* JMP 0x00559545 */
  goto L_559545;
L_55978d: ; /* CMP BL,0x30 */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x30u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x005597d6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5597d6;
  /* JMP 0x00559755 */
  goto L_559755;
L_559794: ; /* CMP dword ptr [EBP + 0x20],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x005597c4 */
  if (r_ZF) goto L_5597c4;
  /* MOVSX EAX,BL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EBX);
  /* LEA ECX,[EDI + -0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0xffffffffu);
  r_ECX = u6600_4;
  /* SUB EAX,0x2b */
  r_EAX = (uint32_t)(r_EAX - 0x2bu);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* MOV dword ptr [EBP + 0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JZ 0x005597bc */
  if (r_ZF) goto L_5597bc;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00559864 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559864;
L_5597b0: ; /* OR dword ptr [EBP + -0x18],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* PUSH 0x7 */
  u84b00_4 = 0x7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00559545 */
  goto L_559545;
L_5597bc: ; /* PUSH 0x7 */
  u84b00_4 = 0x7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_5597be: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00559545 */
  goto L_559545;
L_5597c4: ; /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_5597c8: ; /* CMP EAX,0xa */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00559866 */
  if (r_ZF) goto L_559866;
  /* JMP 0x00559545 */
  goto L_559545;
L_5597d6: ; /* MOV EDI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* JMP 0x00559866 */
  goto L_559866;
L_5597de: ; /* MOV dword ptr [EBP + -0x20],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_5597e7: ; /* CMP dword ptr [0x005a997c],0x1 */
  u61b00_4 = M32(0x5a997cu);
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x005597ff */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_5597ff;
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501eb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5597fbu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501eb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055980e */
  goto L_55980e;
L_5597ff: ; /* MOV ECX,dword ptr [0x005a9770] */
  r_ECX = M32(0x5a9770u);
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* MOV AL,byte ptr [ECX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX & 0x4u);
L_55980e: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055982e */
  if (r_ZF) goto L_55982e;
  /* MOVSX ECX,BL */
  r_ECX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EBX);
  /* LEA EAX,[ESI + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* LEA ESI,[ECX + EAX*0x2 + -0x30] */
  u7100_4 = (uint32_t)(0xffffffd0u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ESI = u7400_4;
  /* CMP ESI,0x1450 */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x1450u);
  u61700_4 = (uint32_t)(u61500_4 - 0x1450u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JG 0x00559829 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_559829;
  /* MOV BL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* JMP 0x005597e7 */
  goto L_5597e7;
L_559829: ; /* MOV ESI,0x1451 */
  r_ESI = 0x1451u;
L_55982e: ; /* MOV dword ptr [EBP + -0x1c],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_559831: ; /* CMP dword ptr [0x005a997c],0x1 */
  u61b00_4 = M32(0x5a997cu);
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x00559849 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_559849;
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501eb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559845u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501eb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x00559858 */
  goto L_559858;
L_559849: ; /* MOV ECX,dword ptr [0x005a9770] */
  r_ECX = M32(0x5a9770u);
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* MOV AL,byte ptr [ECX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX & 0x4u);
L_559858: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00559861 */
  if (r_ZF) goto L_559861;
  /* MOV BL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* JMP 0x00559831 */
  goto L_559831;
L_559861: ; /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* JMP 0x00559866 */
  goto L_559866;
L_559864: ; /* MOV EDI,ECX */
  r_EDI = r_ECX;
L_559866: ; /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP dword ptr [EBP + -0x10],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [EAX],EDI */
  ua300_4 = r_EDI;
  W32(r_EAX, ua300_4);
  /* JZ 0x0055994e */
  if (r_ZF) goto L_55994e;
  /* PUSH 0x18 */
  u84b00_4 = 0x18u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* CMP dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_EAX);
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JBE 0x00559892 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_559892;
  /* CMP byte ptr [EBP + -0x45],0x5 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffbbu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  r_OF = SBORROW8(u60f00_1, 0x5u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x5u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* JL 0x00559886 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_559886;
  /* INC byte ptr [EBP + -0x45] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffbbu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 + 0x1u);
  W8(u6600_4, ua100_1);
L_559886: ; /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* INC dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* JMP 0x00559895 */
  goto L_559895;
L_559892: ; /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
L_559895: ; /* CMP dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x00559944 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_559944;
L_55989f: ; /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* CMP byte ptr [EAX],0x0 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x005598ad */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5598ad;
  /* DEC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  /* INC dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055989f */
  goto L_55989f;
L_5598ad: ; /* LEA EAX,[EBP + -0x40] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x5c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffa4u);
  r_EAX = u6600_4;
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bc82 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5598bdu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bc82(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP dword ptr [EBP + -0x18],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_ECX);
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  /* JGE 0x005598cc */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_5598cc;
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
L_5598cc: ; /* ADD EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* CMP dword ptr [EBP + -0x20],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x005598d7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5598d7;
  /* ADD EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
L_5598d7: ; /* CMP dword ptr [EBP + -0x24],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x005598df */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5598df;
  /* SUB EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
L_5598df: ; /* CMP EAX,0x1450 */
  r_OF = SBORROW32(r_EAX, 0x1450u);
  u60e00_4 = (uint32_t)(r_EAX - 0x1450u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JLE 0x00559916 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_559916;
  /* MOV dword ptr [EBP + -0x2c],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
L_5598ed: ; /* MOV EBX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
L_5598f9: ; /* CMP dword ptr [EBP + -0x2c],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055995f */
  if (r_ZF) goto L_55995f;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV EAX,0x7fff */
  r_EAX = 0x7fffu;
  /* MOV ESI,0x80000000 */
  r_ESI = 0x80000000u;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV dword ptr [EBP + -0x14],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = 0x2u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00559974 */
  goto L_559974;
L_559916: ; /* CMP EAX,0xffffebb0 */
  r_OF = SBORROW32(r_EAX, 0xffffebb0u);
  u60e00_4 = (uint32_t)(r_EAX - 0xffffebb0u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JGE 0x00559926 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_559926;
  /* MOV dword ptr [EBP + -0x30],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* JMP 0x005598ed */
  goto L_5598ed;
L_559926: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x40] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055c560 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559933u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55c560(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [EBP + -0x40] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc0u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EBX,dword ptr [EBP + -0x3e] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc2u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV ESI,dword ptr [EBP + -0x3a] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc6u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [EBP + -0x36] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffcau);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* JMP 0x005598f9 */
  goto L_5598f9;
L_559944: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* JMP 0x005598f9 */
  goto L_5598f9;
L_55994e: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV dword ptr [EBP + -0x14],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = 0x4u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00559974 */
  goto L_559974;
L_55995f: ; /* CMP dword ptr [EBP + -0x30],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00559974 */
  if (r_ZF) goto L_559974;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV dword ptr [EBP + -0x14],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
L_559974: ; /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* OR EAX,dword ptr [EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX | u17200_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [ECX + 0x6],ESI */
  u6600_4 = (uint32_t)(r_ECX + 0x6u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX + 0x2],EBX */
  u6600_4 = (uint32_t)(r_ECX + 0x2u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV word ptr [ECX + 0xa],AX */
  u6600_4 = (uint32_t)(r_ECX + 0xau);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
  /* MOV EAX,dword ptr [EBP + -0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV word ptr [ECX],DX */
  ua200_2 = ((uint16_t)r_EDX);
  W16(r_ECX, ua200_2);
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

void f_5599bf(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x5599bfu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005594ee */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5599ddu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_5594ee(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005582d6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5599ebu);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5582d6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x24 */
  r_ESP = (uint32_t)(r_ESP + 0x24u);
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005599f6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5599f6;
  /* OR ESI,0x2 */
  r_ESI = (uint32_t)(r_ESI | 0x2u);
L_5599f6: ; /* MOV EAX,ESI */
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5599fb(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u12000_4 = 0; uint32_t u12100_4 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9d00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5599fbu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x57f170 */
  u84f00_4 = 0x57f170u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x552968 */
  u84f00_4 = 0x552968u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EAX,FS:[0x0] */
  u12000_4 = (uint32_t)(cpu->fs_base + 0x0u);
  u12100_4 = M32(u12000_4);
  r_EAX = u12100_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr FS:[0x0],ESP */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ESP;
  W32(u9d00_4, ua300_4);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x0061d4f4] */
  r_EAX = M32(0x61d4f4u);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00559a6a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559a6a;
  /* LEA EAX,[EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x57f144 */
  u84f00_4 = 0x57f144u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f578] */
  u5ef00_4 = M32(0x61f578u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559a40u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00559a48 */
  if (r_ZF) goto L_559a48;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x00559a65 */
  goto L_559a65;
L_559a48: ; /* LEA EAX,[EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x57f140 */
  u84f00_4 = 0x57f140u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f57c] */
  u5ef00_4 = M32(0x61f57cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559a5au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00559bac */
  if (r_ZF) goto L_559bac;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_559a65: ; /* MOV [0x0061d4f4],EAX */
  W32(0x61d4f4u, r_EAX);
L_559a6a: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00559a86 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559a86;
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f578] */
  u5ef00_4 = M32(0x61f578u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559a81u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x00559bae */
  goto L_559bae;
L_559a86: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00559bac */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559bac;
  /* CMP dword ptr [EBP + 0x18],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00559a9c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559a9c;
  /* MOV EAX,[0x0061d49c] */
  r_EAX = M32(0x61d49cu);
  /* MOV dword ptr [EBP + 0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_559a9c: ; /* PUSH EDI */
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
  /* PUSH 0x220 */
  u84f00_4 = 0x220u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f67c] */
  u5ef00_4 = M32(0x61f67cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559ab4u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV dword ptr [EBP + -0x28],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00559bac */
  if (r_ZF) goto L_559bac;
  /* MOV dword ptr [EBP + -0x4],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* AND AL,0xfc */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfcu)) << 0));
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559aceu);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV EAX,ESP */
  r_EAX = r_ESP;
  /* MOV dword ptr [EBP + -0x2c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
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
  /* CALL 0x00555aa0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559adeu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_555aa0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* JMP 0x00559afa */
  goto L_559afa;
L_559afa: ; /* CMP dword ptr [EBP + -0x2c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x00559bac */
  if (r_ZF) goto L_559bac;
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* PUSH dword ptr [EBP + -0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* PUSH 0x220 */
  u84f00_4 = 0x220u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f67c] */
  u5ef00_4 = M32(0x61f67cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559b1du);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00559bac */
  if (r_ZF) goto L_559bac;
  /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ESI + ESI*0x1 + 0x2] */
  u7100_4 = (uint32_t)(0x2u + r_ESI);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* AND AL,0xfc */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfcu)) << 0));
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559b3au);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV EBX,ESP */
  r_EBX = r_ESP;
  /* MOV dword ptr [EBP + -0x24],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00559b4f */
  goto L_559b4f;
L_559b4f: ; /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00559bac */
  if (r_ZF) goto L_559bac;
  /* MOV EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00559b63 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559b63;
  /* MOV EAX,[0x0061d48c] */
  r_EAX = M32(0x61d48cu);
L_559b63: ; /* MOV ECX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA EDI,[ECX + ECX*0x1] */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDI = u6c00_4;
  /* LEA ESI,[EDI + EBX*0x1] */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ESI = u6c00_4;
  /* OR word ptr [ESI],0xffff */
  ua200_2 = M16(r_ESI);
  ua200_2 = (uint16_t)(ua200_2 | 0xffffu);
  W16(r_ESI, ua200_2);
  /* OR word ptr [ESI + -0x2],0xffff */
  u6600_4 = (uint32_t)(r_ESI + 0xfffffffeu);
  ua200_2 = M16(u6600_4);
  ua200_2 = (uint16_t)(ua200_2 | 0xffffu);
  W16(u6600_4, ua200_2);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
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
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f57c] */
  u5ef00_4 = M32(0x61f57cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559b88u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP word ptr [ESI + -0x2],0xffff */
  u6600_4 = (uint32_t)(r_ESI + 0xfffffffeu);
  u17100_2 = M16(u6600_4);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0xffffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JZ 0x00559bac */
  if (r_ZF) goto L_559bac;
  /* CMP word ptr [ESI],0xffff */
  u17100_2 = M16(r_ESI);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0xffffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JNZ 0x00559bac */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559bac;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054d7c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559ba4u);
  { cpu->ESP = r_ESP; f_54d7c0(cpu); r_EBP = cpu->EBP; }
  /* ADD ESP,0xc */
  /* MOV EAX,dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x00559bae */
  goto L_559bae;
L_559bac: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_559bae: ; /* LEA ESP,[EBP + -0x38] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc8u);
  r_ESP = u6600_4;
  /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr FS:[0x0],ECX */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ECX;
  W32(u9d00_4, ua300_4);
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_559ae7(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x559ae7u);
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
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_559aeb(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9d00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x559aebu);
  /* MOV ESP,dword ptr [EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  r_ESP = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV dword ptr [EBP + -0x2c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* MOV ESI,dword ptr [EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP dword ptr [EBP + -0x2c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x00559bac */
  if (r_ZF) goto L_559bac;
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* PUSH dword ptr [EBP + -0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* PUSH 0x220 */
  u84f00_4 = 0x220u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f67c] */
  u5ef00_4 = M32(0x61f67cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559b1du);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00559bac */
  if (r_ZF) goto L_559bac;
  /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ESI + ESI*0x1 + 0x2] */
  u7100_4 = (uint32_t)(0x2u + r_ESI);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* AND AL,0xfc */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfcu)) << 0));
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559b3au);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV EBX,ESP */
  r_EBX = r_ESP;
  /* MOV dword ptr [EBP + -0x24],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00559b4f */
  goto L_559b4f;
L_559b4f: ; /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00559bac */
  if (r_ZF) goto L_559bac;
  /* MOV EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00559b63 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559b63;
  /* MOV EAX,[0x0061d48c] */
  r_EAX = M32(0x61d48cu);
L_559b63: ; /* MOV ECX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA EDI,[ECX + ECX*0x1] */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDI = u6c00_4;
  /* LEA ESI,[EDI + EBX*0x1] */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ESI = u6c00_4;
  /* OR word ptr [ESI],0xffff */
  ua200_2 = M16(r_ESI);
  ua200_2 = (uint16_t)(ua200_2 | 0xffffu);
  W16(r_ESI, ua200_2);
  /* OR word ptr [ESI + -0x2],0xffff */
  u6600_4 = (uint32_t)(r_ESI + 0xfffffffeu);
  ua200_2 = M16(u6600_4);
  ua200_2 = (uint16_t)(ua200_2 | 0xffffu);
  W16(u6600_4, ua200_2);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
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
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f57c] */
  u5ef00_4 = M32(0x61f57cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559b88u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP word ptr [ESI + -0x2],0xffff */
  u6600_4 = (uint32_t)(r_ESI + 0xfffffffeu);
  u17100_2 = M16(u6600_4);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0xffffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JZ 0x00559bac */
  if (r_ZF) goto L_559bac;
  /* CMP word ptr [ESI],0xffff */
  u17100_2 = M16(r_ESI);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0xffffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JNZ 0x00559bac */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559bac;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054d7c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559ba4u);
  { cpu->ESP = r_ESP; f_54d7c0(cpu); r_EBP = cpu->EBP; }
  /* ADD ESP,0xc */
  /* MOV EAX,dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x00559bae */
  goto L_559bae;
L_559bac: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_559bae: ; /* LEA ESP,[EBP + -0x38] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc8u);
  r_ESP = u6600_4;
  /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr FS:[0x0],ECX */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ECX;
  W32(u9d00_4, ua300_4);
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_559b44(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x559b44u);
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
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_559b48(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u9d00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x559b48u);
  /* MOV ESP,dword ptr [EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  r_ESP = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00559bac */
  if (r_ZF) goto L_559bac;
  /* MOV EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00559b63 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559b63;
  /* MOV EAX,[0x0061d48c] */
  r_EAX = M32(0x61d48cu);
L_559b63: ; /* MOV ECX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA EDI,[ECX + ECX*0x1] */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDI = u6c00_4;
  /* LEA ESI,[EDI + EBX*0x1] */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ESI = u6c00_4;
  /* OR word ptr [ESI],0xffff */
  ua200_2 = M16(r_ESI);
  ua200_2 = (uint16_t)(ua200_2 | 0xffffu);
  W16(r_ESI, ua200_2);
  /* OR word ptr [ESI + -0x2],0xffff */
  u6600_4 = (uint32_t)(r_ESI + 0xfffffffeu);
  ua200_2 = M16(u6600_4);
  ua200_2 = (uint16_t)(ua200_2 | 0xffffu);
  W16(u6600_4, ua200_2);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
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
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f57c] */
  u5ef00_4 = M32(0x61f57cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559b88u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP word ptr [ESI + -0x2],0xffff */
  u6600_4 = (uint32_t)(r_ESI + 0xfffffffeu);
  u17100_2 = M16(u6600_4);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0xffffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JZ 0x00559bac */
  if (r_ZF) goto L_559bac;
  /* CMP word ptr [ESI],0xffff */
  u17100_2 = M16(r_ESI);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0xffffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JNZ 0x00559bac */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559bac;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054d7c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559ba4u);
  { cpu->ESP = r_ESP; f_54d7c0(cpu); r_EBP = cpu->EBP; }
  /* ADD ESP,0xc */
  /* MOV EAX,dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x00559bae */
  goto L_559bae;
L_559bac: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_559bae: ; /* LEA ESP,[EBP + -0x38] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc8u);
  r_ESP = u6600_4;
  /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr FS:[0x0],ECX */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ECX;
  W32(u9d00_4, ua300_4);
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_559c54(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x559c54u);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00559c9d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559c61u);
  { cpu->ESP = r_ESP; f_559c9d(cpu); r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_559c9d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x559c9du);
  /* MOVZX EAX,byte ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)u17000_1;
  /* MOV CL,byte ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST byte ptr [EAX + 0x61d7a1],CL */
  u6800_4 = (uint32_t)(r_EAX + 0x61d7a1u);
  u17000_1 = M8(u6800_4);
  ua4200_1 = (uint8_t)(u17000_1 & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00559cca */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559cca;
  /* CMP dword ptr [ESP + 0x8],0x0 */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00559cc3 */
  if (r_ZF) goto L_559cc3;
  /* MOVZX EAX,word ptr [EAX*0x2 + 0x5a977a] */
  u6d00_4 = (uint32_t)(r_EAX * 0x2u);
  u6f00_4 = (uint32_t)(0x5a977au + u6d00_4);
  u17100_2 = M16(u6f00_4);
  r_EAX = (uint32_t)u17100_2;
  /* AND EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = (uint32_t)(r_EAX & u17200_4);
  /* JMP 0x00559cc5 */
  goto L_559cc5;
L_559cc3: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_559cc5: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00559cca */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559cca;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_559cca: ; /* PUSH 0x1 */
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

void f_559cce(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u14300_4 = 0; uint32_t u14400_4 = 0; uint32_t u14500_4 = 0; uint32_t u14600_4 = 0; uint32_t u14800_4 = 0; uint32_t u15000_4 = 0; uint32_t u15100_4 = 0; uint32_t u15200_4 = 0; uint32_t u15300_4 = 0; uint8_t u15500_1 = 0; uint32_t u16a00_4 = 0; uint32_t u16b00_4 = 0; uint32_t u16c00_4 = 0; uint32_t u16d00_4 = 0; uint32_t u16f00_4 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u60e00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x559cceu);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x19 */
  u84b00_4 = 0x19u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559cdeu);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00559e7b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559ce6u);
  { cpu->ESP = r_ESP; f_559e7b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* CMP EBX,dword ptr [0x0061d60c] */
  u63000_4 = M32(0x61d60cu);
  u63200_4 = (uint32_t)(r_EBX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x00559cfc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559cfc;
L_559cf5: ; /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* JMP 0x00559e6c */
  goto L_559e6c;
L_559cfc: ; /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00559e5a */
  if (r_ZF) goto L_559e5a;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV EAX,0x5aca88 */
  r_EAX = 0x5aca88u;
L_559d0b: ; /* CMP dword ptr [EAX],EBX */
  u17200_4 = M32(r_EAX);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x00559d83 */
  if (r_ZF) goto L_559d83;
  /* ADD EAX,0x30 */
  r_EAX = (uint32_t)(r_EAX + 0x30u);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP EAX,0x5acb78 */
  r_OF = SBORROW32(r_EAX, 0x5acb78u);
  u60e00_4 = (uint32_t)(r_EAX - 0x5acb78u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JL 0x00559d0b */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_559d0b;
  /* LEA EAX,[EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5ac] */
  u5ef00_4 = M32(0x61f5acu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559d25u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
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
  /* JNZ 0x00559e51 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559e51;
  /* PUSH 0x40 */
  u84b00_4 = 0x40u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* AND dword ptr [0x0061d8a4],0x0 */
  W32(0x61d8a4u, (uint32_t)(M32(0x61d8a4u) & 0x0u));
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV EDI,0x61d7a0 */
  r_EDI = 0x61d7a0u;
  /* CMP dword ptr [EBP + -0x18],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_ESI);
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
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
  /* MOV dword ptr [0x0061d60c],EBX */
  W32(0x61d60cu, r_EBX);
  /* JBE 0x00559e3e */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_559e3e;
  /* CMP byte ptr [EBP + -0x12],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffeeu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00559e19 */
  if (r_ZF) goto L_559e19;
  /* LEA ECX,[EBP + -0x11] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffefu);
  r_ECX = u6600_4;
L_559d60: ; /* MOV DL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00559e19 */
  if (r_ZF) goto L_559e19;
  /* MOVZX EAX,byte ptr [ECX + -0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)u17000_1;
  /* MOVZX EDX,DL */
  r_EDX = (uint32_t)((uint8_t)r_EDX);
L_559d71: ; /* CMP EAX,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JA 0x00559e0d */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_559e0d;
  /* OR byte ptr [EAX + 0x61d7a1],0x4 */
  u6800_4 = (uint32_t)(r_EAX + 0x61d7a1u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x4u);
  W8(u6800_4, ua100_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* JMP 0x00559d71 */
  goto L_559d71;
L_559d83: ; /* AND dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* PUSH 0x40 */
  u84b00_4 = 0x40u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV EDI,0x61d7a0 */
  r_EDI = 0x61d7a0u;
  /* LEA ESI,[EDX + EDX*0x2] */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ESI = u6c00_4;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* SHL ESI,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* STOSB ES:EDI */
  u15000_4 = r_EDI;
  u15100_4 = (uint32_t)(r_EDI + 0x1u);
  u15200_4 = (uint32_t)r_DF;
  u15300_4 = (uint32_t)(0x2u * u15200_4);
  r_EDI = (uint32_t)(u15100_4 - u15300_4);
  u15500_1 = ((uint8_t)r_EAX);
  W8(u15000_4, u15500_1);
  /* LEA EBX,[ESI + 0x5aca98] */
  u6800_4 = (uint32_t)(r_ESI + 0x5aca98u);
  r_EBX = u6800_4;
L_559da0: ; /* CMP byte ptr [EBX],0x0 */
  u17000_1 = M8(r_EBX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* JZ 0x00559dd3 */
  if (r_ZF) goto L_559dd3;
L_559da7: ; /* MOV DL,byte ptr [ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00559dd3 */
  if (r_ZF) goto L_559dd3;
  /* MOVZX EAX,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)u17000_1;
  /* MOVZX EDI,DL */
  r_EDI = (uint32_t)((uint8_t)r_EDX);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JA 0x00559dcc */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_559dcc;
  /* MOV EDX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV DL,byte ptr [EDX + 0x5aca80] */
  u6800_4 = (uint32_t)(r_EDX + 0x5aca80u);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
L_559dc1: ; /* OR byte ptr [EAX + 0x61d7a1],DL */
  u6800_4 = (uint32_t)(r_EAX + 0x61d7a1u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 | ((uint8_t)r_EDX));
  W8(u6800_4, ua100_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JBE 0x00559dc1 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_559dc1;
L_559dcc: ; /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP byte ptr [ECX],0x0 */
  u17000_1 = M8(r_ECX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00559da7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559da7;
L_559dd3: ; /* INC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* ADD EBX,0x8 */
  r_EBX = (uint32_t)(r_EBX + 0x8u);
  /* CMP dword ptr [EBP + -0x4],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x4u);
  /* JC 0x00559da0 */
  if (r_CF) goto L_559da0;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [0x0061d69c],0x1 */
  W32(0x61d69cu, 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV [0x0061d60c],EAX */
  W32(0x61d60cu, r_EAX);
  /* CALL 0x00559ec5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559df7u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_559ec5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA ESI,[ESI + 0x5aca8c] */
  u6800_4 = (uint32_t)(r_ESI + 0x5aca8cu);
  r_ESI = u6800_4;
  /* MOV EDI,0x61d690 */
  r_EDI = 0x61d690u;
  /* MOVSD ES:EDI,ESI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u14300_4 = r_ESI;
  u14400_4 = (uint32_t)(r_ESI + 0x4u);
  u14500_4 = (uint32_t)r_DF;
  u14600_4 = (uint32_t)(0x8u * u14500_4);
  r_ESI = (uint32_t)(u14400_4 - u14600_4);
  u14800_4 = M32(u14300_4);
  u16f00_4 = u14800_4;
  W32(u16a00_4, u16f00_4);
  /* MOVSD ES:EDI,ESI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u14300_4 = r_ESI;
  u14400_4 = (uint32_t)(r_ESI + 0x4u);
  u14500_4 = (uint32_t)r_DF;
  u14600_4 = (uint32_t)(0x8u * u14500_4);
  r_ESI = (uint32_t)(u14400_4 - u14600_4);
  u14800_4 = M32(u14300_4);
  u16f00_4 = u14800_4;
  W32(u16a00_4, u16f00_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV [0x0061d8a4],EAX */
  W32(0x61d8a4u, r_EAX);
  /* MOVSD ES:EDI,ESI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u14300_4 = r_ESI;
  u14400_4 = (uint32_t)(r_ESI + 0x4u);
  u14500_4 = (uint32_t)r_DF;
  u14600_4 = (uint32_t)(0x8u * u14500_4);
  r_ESI = (uint32_t)(u14400_4 - u14600_4);
  u14800_4 = M32(u14300_4);
  u16f00_4 = u14800_4;
  W32(u16a00_4, u16f00_4);
  /* JMP 0x00559e5f */
  goto L_559e5f;
L_559e0d: ; /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP byte ptr [ECX + -0x1],0x0 */
  u6600_4 = (uint32_t)(r_ECX + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00559d60 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559d60;
L_559e19: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
L_559e1b: ; /* OR byte ptr [EAX + 0x61d7a1],0x8 */
  u6800_4 = (uint32_t)(r_EAX + 0x61d7a1u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x8u);
  W8(u6800_4, ua100_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0xff */
  r_CF = (uint8_t)(r_EAX < 0xffu);
  /* JC 0x00559e1b */
  if (r_CF) goto L_559e1b;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00559ec5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559e30u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_559ec5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV [0x0061d8a4],EAX */
  W32(0x61d8a4u, r_EAX);
  /* MOV dword ptr [0x0061d69c],ESI */
  W32(0x61d69cu, r_ESI);
  /* JMP 0x00559e45 */
  goto L_559e45;
L_559e3e: ; /* AND dword ptr [0x0061d69c],0x0 */
  W32(0x61d69cu, (uint32_t)(M32(0x61d69cu) & 0x0u));
L_559e45: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV EDI,0x61d690 */
  r_EDI = 0x61d690u;
  /* STOSD ES:EDI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u16f00_4 = r_EAX;
  W32(u16a00_4, u16f00_4);
  /* STOSD ES:EDI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u16f00_4 = r_EAX;
  W32(u16a00_4, u16f00_4);
  /* STOSD ES:EDI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u16f00_4 = r_EAX;
  W32(u16a00_4, u16f00_4);
  /* JMP 0x00559e5f */
  goto L_559e5f;
L_559e51: ; /* CMP dword ptr [0x0061d4f8],0x0 */
  u61b00_4 = M32(0x61d4f8u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00559e69 */
  if (r_ZF) goto L_559e69;
L_559e5a: ; /* CALL 0x00559ef8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559e5fu);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_559ef8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_559e5f: ; /* CALL 0x00559f21 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559e64u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_559f21(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x00559cf5 */
  goto L_559cf5;
L_559e69: ; /* OR ESI,0xffffffff */
  r_ESI = (uint32_t)(r_ESI | 0xffffffffu);
L_559e6c: ; /* PUSH 0x19 */
  u84b00_4 = 0x19u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559e73u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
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

void f_559e7b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7600_4 = 0;
  PROF_ENTER(0x559e7bu);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND dword ptr [0x0061d4f8],0x0 */
  W32(0x61d4f8u, (uint32_t)(M32(0x61d4f8u) & 0x0u));
  /* CMP EAX,-0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xfffffffeu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00559e9b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559e9b;
  /* MOV dword ptr [0x0061d4f8],0x1 */
  W32(0x61d4f8u, 0x1u);
  /* JMP dword ptr [0x0061f564] */
  { uint32_t t_ = M32(0x61f564u); switch (t_) {  default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_559e9b: ; /* CMP EAX,-0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xfffffffdu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00559eb0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559eb0;
  /* MOV dword ptr [0x0061d4f8],0x1 */
  W32(0x61d4f8u, 0x1u);
  /* JMP dword ptr [0x0061f568] */
  { uint32_t t_ = M32(0x61f568u); switch (t_) {  default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_559eb0: ; /* CMP EAX,-0x4 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xfffffffcu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00559ec4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559ec4;
  /* MOV EAX,[0x0061d49c] */
  r_EAX = M32(0x61d49cu);
  /* MOV dword ptr [0x0061d4f8],0x1 */
  W32(0x61d4f8u, 0x1u);
L_559ec4: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_559ec5(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0;
  PROF_ENTER(0x559ec5u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SUB EAX,0x3a4 */
  r_EAX = (uint32_t)(r_EAX - 0x3a4u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00559ef2 */
  if (r_ZF) goto L_559ef2;
  /* SUB EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX - 0x4u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00559eec */
  if (r_ZF) goto L_559eec;
  /* SUB EAX,0xd */
  r_EAX = (uint32_t)(r_EAX - 0xdu);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00559ee6 */
  if (r_ZF) goto L_559ee6;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00559ee0 */
  if (r_ZF) goto L_559ee0;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_559ee0: ; /* MOV EAX,0x404 */
  r_EAX = 0x404u;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_559ee6: ; /* MOV EAX,0x412 */
  r_EAX = 0x412u;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_559eec: ; /* MOV EAX,0x804 */
  r_EAX = 0x804u;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_559ef2: ; /* MOV EAX,0x411 */
  r_EAX = 0x411u;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_559ef8(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u15000_4 = 0; uint32_t u15100_4 = 0; uint32_t u15200_4 = 0; uint32_t u15300_4 = 0; uint8_t u15500_1 = 0; uint32_t u16a00_4 = 0; uint32_t u16b00_4 = 0; uint32_t u16c00_4 = 0; uint32_t u16d00_4 = 0; uint32_t u16f00_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x559ef8u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x40 */
  u84b00_4 = 0x40u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV EDI,0x61d7a0 */
  r_EDI = 0x61d7a0u;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* STOSB ES:EDI */
  u15000_4 = r_EDI;
  u15500_1 = ((uint8_t)r_EAX);
  W8(u15000_4, u15500_1);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV EDI,0x61d690 */
  r_EDI = 0x61d690u;
  /* MOV [0x0061d60c],EAX */
  W32(0x61d60cu, r_EAX);
  /* MOV [0x0061d69c],EAX */
  W32(0x61d69cu, r_EAX);
  /* MOV [0x0061d8a4],EAX */
  W32(0x61d8a4u, r_EAX);
  /* STOSD ES:EDI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u16f00_4 = r_EAX;
  W32(u16a00_4, u16f00_4);
  /* STOSD ES:EDI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u16f00_4 = r_EAX;
  W32(u16a00_4, u16f00_4);
  /* STOSD ES:EDI */
  u16a00_4 = r_EDI;
  u16f00_4 = r_EAX;
  W32(u16a00_4, u16f00_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_559f21(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x559f21u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x514 */
  r_ESP = (uint32_t)(r_ESP - 0x514u);
  /* LEA EAX,[EBP + -0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  r_EAX = u6600_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d60c] */
  u41500_4 = M32(0x61d60cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5ac] */
  u5ef00_4 = M32(0x61f5acu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559f3bu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055a05a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a05a;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ESI,0x100 */
  r_ESI = 0x100u;
L_559f4b: ; /* MOV byte ptr [EBP + EAX*0x1 + 0xfffffeec],AL */
  u7a00_4 = (uint32_t)(0xfffffeecu + r_EBP);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7d00_4, ua100_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x00559f4b */
  if (r_CF) goto L_559f4b;
  /* MOV AL,byte ptr [EBP + -0xe] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff2u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EBP + 0xfffffeec],0x20 */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffeecu);
  ua100_1 = 0x20u;
  W8(u6800_4, ua100_1);
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00559f9c */
  if (r_ZF) goto L_559f9c;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[EBP + -0xd] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff3u);
  r_EDX = u6600_4;
L_559f6a: ; /* MOVZX ECX,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_ECX = (uint32_t)u17000_1;
  /* MOVZX EAX,AL */
  r_EAX = (uint32_t)((uint8_t)r_EAX);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JA 0x00559f91 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_559f91;
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* LEA EDI,[EBP + EAX*0x1 + 0xfffffeec] */
  u7a00_4 = (uint32_t)(0xfffffeecu + r_EBP);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EDI = u7d00_4;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* MOV EAX,0x20202020 */
  r_EAX = 0x20202020u;
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* STOSB.REP ES:EDI */
  { if (!r_DF) { rep_stos8(r_EDI, (uint8_t)r_EAX, r_ECX); r_EDI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, (uint8_t)r_EAX); r_EDI -= 1; r_ECX--; } } }
L_559f91: ; /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* MOV AL,byte ptr [EDX + -0x1] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00559f6a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_559f6a;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_559f9c: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[EBP + 0xfffffaec] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffaecu);
  r_EAX = u6800_4;
  /* PUSH dword ptr [0x0061d8a4] */
  u41500_4 = M32(0x61d8a4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d60c] */
  u41500_4 = M32(0x61d60cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0xfffffeec] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffeecu);
  r_EAX = u6800_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  W32(r_ESP, 0x559fc0u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55856a(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[EBP + 0xfffffdec] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffdecu);
  r_EAX = u6800_4;
  /* PUSH dword ptr [0x0061d60c] */
  u41500_4 = M32(0x61d60cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0xfffffeec] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffeecu);
  r_EAX = u6800_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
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
  /* PUSH dword ptr [0x0061d8a4] */
  u41500_4 = M32(0x61d8a4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b959 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x559fe4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55b959(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[EBP + 0xfffffcec] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffcecu);
  r_EAX = u6800_4;
  /* PUSH dword ptr [0x0061d60c] */
  u41500_4 = M32(0x61d60cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0xfffffeec] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffeecu);
  r_EAX = u6800_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x200 */
  u84f00_4 = 0x200u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [0x0061d8a4] */
  u41500_4 = M32(0x61d8a4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b959 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a00cu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55b959(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x5c */
  r_ESP = (uint32_t)(r_ESP + 0x5cu);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* LEA ECX,[EBP + 0xfffffaec] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffaecu);
  r_ECX = u6800_4;
L_55a017: ; /* MOV DX,word ptr [ECX] */
  u17100_2 = M16(r_ECX);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* TEST DL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EDX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055a035 */
  if (r_ZF) goto L_55a035;
  /* OR byte ptr [EAX + 0x61d7a1],0x10 */
  u6800_4 = (uint32_t)(r_EAX + 0x61d7a1u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x10u);
  W8(u6800_4, ua100_1);
  /* MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffdec] */
  u7a00_4 = (uint32_t)(0xfffffdecu + r_EBP);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
L_55a02d: ; /* MOV byte ptr [EAX + 0x61d6a0],DL */
  u6800_4 = (uint32_t)(r_EAX + 0x61d6a0u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6800_4, ua100_1);
  /* JMP 0x0055a051 */
  goto L_55a051;
L_55a035: ; /* TEST DL,0x2 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EDX) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055a04a */
  if (r_ZF) goto L_55a04a;
  /* OR byte ptr [EAX + 0x61d7a1],0x20 */
  u6800_4 = (uint32_t)(r_EAX + 0x61d7a1u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x20u);
  W8(u6800_4, ua100_1);
  /* MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffcec] */
  u7a00_4 = (uint32_t)(0xfffffcecu + r_EBP);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP 0x0055a02d */
  goto L_55a02d;
L_55a04a: ; /* AND byte ptr [EAX + 0x61d6a0],0x0 */
  u6800_4 = (uint32_t)(r_EAX + 0x61d6a0u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6800_4, ua100_1);
L_55a051: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x0055a017 */
  if (r_CF) goto L_55a017;
  /* JMP 0x0055a0a3 */
  goto L_55a0a3;
L_55a05a: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ESI,0x100 */
  r_ESI = 0x100u;
L_55a061: ; /* CMP EAX,0x41 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x41u);
  /* JC 0x0055a07f */
  if (r_CF) goto L_55a07f;
  /* CMP EAX,0x5a */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x5au);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5au);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0055a07f */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55a07f;
  /* OR byte ptr [EAX + 0x61d7a1],0x10 */
  u6800_4 = (uint32_t)(r_EAX + 0x61d7a1u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x10u);
  W8(u6800_4, ua100_1);
  /* MOV CL,AL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EAX)) << 0));
  /* ADD CL,0x20 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) + 0x20u)) << 0));
L_55a077: ; /* MOV byte ptr [EAX + 0x61d6a0],CL */
  u6800_4 = (uint32_t)(r_EAX + 0x61d6a0u);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6800_4, ua100_1);
  /* JMP 0x0055a09e */
  goto L_55a09e;
L_55a07f: ; /* CMP EAX,0x61 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x61u);
  /* JC 0x0055a097 */
  if (r_CF) goto L_55a097;
  /* CMP EAX,0x7a */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7au);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7au);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0055a097 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55a097;
  /* OR byte ptr [EAX + 0x61d7a1],0x20 */
  u6800_4 = (uint32_t)(r_EAX + 0x61d7a1u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x20u);
  W8(u6800_4, ua100_1);
  /* MOV CL,AL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EAX)) << 0));
  /* SUB CL,0x20 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) - 0x20u)) << 0));
  /* JMP 0x0055a077 */
  goto L_55a077;
L_55a097: ; /* AND byte ptr [EAX + 0x61d6a0],0x0 */
  u6800_4 = (uint32_t)(r_EAX + 0x61d6a0u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6800_4, ua100_1);
L_55a09e: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x0055a061 */
  if (r_CF) goto L_55a061;
L_55a0a3: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55a0b6(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55a0b6u);
  /* CMP dword ptr [0x0061eda8],0x0 */
  u61b00_4 = M32(0x61eda8u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055a0d1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a0d1;
  /* PUSH -0x3 */
  u84b00_4 = 0xfffffffdu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00559cce */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a0c6u);
  { cpu->ESP = r_ESP; f_559cce(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [0x0061eda8],0x1 */
  W32(0x61eda8u, 0x1u);
L_55a0d1: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55a0d2(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55a0d2u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055a0e9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a0e5u);
  { cpu->ESP = r_ESP; f_55a0e9(cpu); r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55a0e9(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint64_t u6ac00_8 = 0; uint64_t u6ad00_8 = 0; uint64_t u6ae00_8 = 0; uint64_t u6af00_8 = 0; uint64_t u6b100_8 = 0; uint64_t u6b300_8 = 0; uint64_t u6b600_8 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3600_1 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55a0e9u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* AND dword ptr [EBP + -0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV BL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* LEA ESI,[EDI + 0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  r_ESI = u6600_4;
  /* MOV dword ptr [EBP + -0x4],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_55a101: ; /* CMP dword ptr [0x005a997c],0x1 */
  u61b00_4 = M32(0x5a997cu);
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0055a119 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55a119;
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501eb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a115u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501eb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055a128 */
  goto L_55a128;
L_55a119: ; /* MOV ECX,dword ptr [0x005a9770] */
  r_ECX = M32(0x5a9770u);
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* MOV AL,byte ptr [ECX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX & 0x8u);
L_55a128: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055a131 */
  if (r_ZF) goto L_55a131;
  /* MOV BL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* JMP 0x0055a101 */
  goto L_55a101;
L_55a131: ; /* CMP BL,0x2d */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x2du);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* MOV dword ptr [EBP + -0x4],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JNZ 0x0055a13f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a13f;
  /* OR dword ptr [EBP + 0x14],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x2u);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055a144 */
  goto L_55a144;
L_55a13f: ; /* CMP BL,0x2b */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x2bu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055a14a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a14a;
L_55a144: ; /* MOV BL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* MOV dword ptr [EBP + -0x4],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_55a14a: ; /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JL 0x0055a2de */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55a2de;
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055a2de */
  if (r_ZF) goto L_55a2de;
  /* CMP EAX,0x24 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x24u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x24u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0055a2de */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55a2de;
  /* PUSH 0x10 */
  u84b00_4 = 0x10u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x0055a192 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a192;
  /* CMP BL,0x30 */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x30u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055a17c */
  if (r_ZF) goto L_55a17c;
  /* MOV dword ptr [EBP + 0x10],0xa */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = 0xau;
  W32(u6600_4, ua300_4);
  /* JMP 0x0055a1ae */
  goto L_55a1ae;
L_55a17c: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x78 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x78u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0055a18f */
  if (r_ZF) goto L_55a18f;
  /* CMP AL,0x58 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x58u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0055a18f */
  if (r_ZF) goto L_55a18f;
  /* MOV dword ptr [EBP + 0x10],0x8 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = 0x8u;
  W32(u6600_4, ua300_4);
  /* JMP 0x0055a1ae */
  goto L_55a1ae;
L_55a18f: ; /* MOV dword ptr [EBP + 0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
L_55a192: ; /* CMP dword ptr [EBP + 0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055a1ae */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a1ae;
  /* CMP BL,0x30 */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x30u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055a1ae */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a1ae;
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x78 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x78u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0055a1a6 */
  if (r_ZF) goto L_55a1a6;
  /* CMP AL,0x58 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x58u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x0055a1ae */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a1ae;
L_55a1a6: ; /* MOV BL,byte ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* MOV dword ptr [EBP + -0x4],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_55a1ae: ; /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* DIV dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u6ac00_8 = (uint64_t)u17200_4;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b300_8 = (uint64_t)((uint64_t)u6b100_8 / (uint64_t)u6ac00_8);
  r_EAX = (uint32_t)(u6b300_8);
  u6b600_8 = (uint64_t)((uint64_t)u6b100_8 % (uint64_t)u6ac00_8);
  r_EDX = (uint32_t)(u6b600_8);
  /* MOV EDI,0x103 */
  r_EDI = 0x103u;
  /* MOV dword ptr [EBP + -0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55a1be: ; /* CMP dword ptr [0x005a997c],0x1 */
  u61b00_4 = M32(0x5a997cu);
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOVZX ESI,BL */
  r_ESI = (uint32_t)((uint8_t)r_EBX);
  /* JLE 0x0055a1d6 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55a1d6;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501eb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a1d2u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501eb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055a1e1 */
  goto L_55a1e1;
L_55a1d6: ; /* MOV EAX,[0x005a9770] */
  r_EAX = M32(0x5a9770u);
  /* MOV AL,byte ptr [EAX + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX & 0x4u);
L_55a1e1: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055a1ed */
  if (r_ZF) goto L_55a1ed;
  /* MOVSX ECX,BL */
  r_ECX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EBX);
  /* SUB ECX,0x30 */
  r_ECX = (uint32_t)(r_ECX - 0x30u);
  /* JMP 0x0055a21f */
  goto L_55a21f;
L_55a1ed: ; /* CMP dword ptr [0x005a997c],0x1 */
  u61b00_4 = M32(0x5a997cu);
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0055a201 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55a201;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501eb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a1fdu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501eb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055a20c */
  goto L_55a20c;
L_55a201: ; /* MOV EAX,[0x005a9770] */
  r_EAX = M32(0x5a9770u);
  /* MOV AX,word ptr [EAX + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* AND EAX,EDI */
  r_EAX = (uint32_t)(r_EAX & r_EDI);
L_55a20c: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055a25a */
  if (r_ZF) goto L_55a25a;
  /* MOVSX EAX,BL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EBX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055c5e4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a219u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55c5e4(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* SUB ECX,0x37 */
  r_ECX = (uint32_t)(r_ECX - 0x37u);
L_55a21f: ; /* CMP ECX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_ECX < u63000_4);
  /* JNC 0x0055a25a */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55a25a;
  /* MOV ESI,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* OR dword ptr [EBP + 0x14],0x8 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x8u);
  W32(u6600_4, ua300_4);
  /* CMP ESI,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_ESI < u63000_4);
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JC 0x0055a244 */
  if (r_CF) goto L_55a244;
  /* JNZ 0x0055a23e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a23e;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* DIV dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u6ac00_8 = (uint64_t)u17200_4;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b600_8 = (uint64_t)((uint64_t)u6b100_8 % (uint64_t)u6ac00_8);
  r_EDX = (uint32_t)(u6b600_8);
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_ECX < u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JBE 0x0055a244 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55a244;
L_55a23e: ; /* OR dword ptr [EBP + 0x14],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x4u);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055a24d */
  goto L_55a24d;
L_55a244: ; /* IMUL ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u17200_4 = M32(u6600_4);
  u74c00_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_ESI = (uint32_t)(u74e00_8);
  /* ADD ESI,ECX */
  r_ESI = (uint32_t)(r_ESI + r_ECX);
  /* MOV dword ptr [EBP + -0x8],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_55a24d: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV BL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP 0x0055a1be */
  goto L_55a1be;
L_55a25a: ; /* MOV EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* DEC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV EBX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* TEST AL,0x8 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x8u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JNZ 0x0055a277 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a277;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055a271 */
  if (r_ZF) goto L_55a271;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55a271: ; /* AND dword ptr [EBP + -0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055a2c2 */
  goto L_55a2c2;
L_55a277: ; /* TEST AL,0x4 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x4u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* MOV ESI,0x7fffffff */
  r_ESI = 0x7fffffffu;
  /* JNZ 0x0055a29b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a29b;
  /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JNZ 0x0055a2c2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a2c2;
  /* AND EAX,0x2 */
  r_EAX = (uint32_t)(r_EAX & 0x2u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055a292 */
  if (r_ZF) goto L_55a292;
  /* CMP dword ptr [EBP + -0x8],0x80000000 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u61500_4 = u17200_4;
  r_CF = (uint8_t)(u61500_4 < 0x80000000u);
  u61700_4 = (uint32_t)(u61500_4 - 0x80000000u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JA 0x0055a29b */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55a29b;
L_55a292: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055a2c2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a2c2;
  /* CMP dword ptr [EBP + -0x8],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_ESI);
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JBE 0x0055a2c2 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55a2c2;
L_55a29b: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a2a0u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST byte ptr [EBP + 0x14],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* MOV dword ptr [EAX],0x22 */
  ua300_4 = 0x22u;
  W32(r_EAX, ua300_4);
  /* JZ 0x0055a2b2 */
  if (r_ZF) goto L_55a2b2;
  /* OR dword ptr [EBP + -0x8],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055a2c2 */
  goto L_55a2c2;
L_55a2b2: ; /* MOV EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND AL,0x2 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0x2u)) << 0));
  /* NEG AL */
  r_CF = (uint8_t)(((uint8_t)r_EAX) != 0x0u);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(-((uint8_t)r_EAX))) << 0));
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55a2c2: ; /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055a2cb */
  if (r_ZF) goto L_55a2cb;
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBX],EAX */
  ua300_4 = r_EAX;
  W32(r_EBX, ua300_4);
L_55a2cb: ; /* TEST byte ptr [EBP + 0x14],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055a2d9 */
  if (r_ZF) goto L_55a2d9;
  /* MOV EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55a2d9: ; /* MOV EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x0055a2e9 */
  goto L_55a2e9;
L_55a2de: ; /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055a2e7 */
  if (r_ZF) goto L_55a2e7;
  /* MOV dword ptr [EAX],EDI */
  ua300_4 = r_EDI;
  W32(r_EAX, ua300_4);
L_55a2e7: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55a2e9: ; /* POP EDI */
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

void f_55a320(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua4000_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x55a320u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* SHL EAX,0x8 */
  u9c000_4 = (uint32_t)(0x8u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV EDX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* TEST EDX,0x3 */
  ua4000_4 = (uint32_t)(r_EDX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x0055a34b */
  if (r_ZF) goto L_55a34b;
L_55a338: ; /* MOV CL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP CL,BL */
  u61e00_1 = ((uint8_t)r_ECX);
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a310 */
  if (r_ZF) goto L_55a310;
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a394 */
  if (r_ZF) goto L_55a394;
  /* TEST EDX,0x3 */
  ua4000_4 = (uint32_t)(r_EDX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x0055a338 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a338;
L_55a34b: ; /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* SHL EBX,0x10 */
  u9c000_4 = (uint32_t)(0x10u & 0x1fu);
  r_EBX = SHL32(r_EBX, u9c000_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
L_55a356: ; /* MOV ECX,dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  r_ECX = u17200_4;
  /* MOV EDI,0x7efefeff */
  r_EDI = 0x7efefeffu;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* XOR ECX,EBX */
  r_ECX = (uint32_t)(r_ECX ^ r_EBX);
  /* ADD ESI,EAX */
  r_ESI = (uint32_t)(r_ESI + r_EAX);
  /* ADD EDI,ECX */
  r_EDI = (uint32_t)(r_EDI + r_ECX);
  /* XOR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX ^ 0xffffffffu);
  /* XOR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX ^ 0xffffffffu);
  /* XOR ECX,EDI */
  r_ECX = (uint32_t)(r_ECX ^ r_EDI);
  /* XOR EAX,ESI */
  r_EAX = (uint32_t)(r_EAX ^ r_ESI);
  /* ADD EDX,0x4 */
  r_EDX = (uint32_t)(r_EDX + 0x4u);
  /* AND ECX,0x81010100 */
  r_ECX = (uint32_t)(r_ECX & 0x81010100u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x0055a398 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a398;
  /* AND EAX,0x81010100 */
  r_EAX = (uint32_t)(r_EAX & 0x81010100u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055a356 */
  if (r_ZF) goto L_55a356;
  /* AND EAX,0x1010100 */
  r_EAX = (uint32_t)(r_EAX & 0x1010100u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0055a392 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a392;
  /* AND ESI,0x80000000 */
  r_ESI = (uint32_t)(r_ESI & 0x80000000u);
  r_ZF = (uint8_t)(r_ESI == 0x0u);
  /* JNZ 0x0055a356 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a356;
L_55a392: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_55a394: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a398: ; /* MOV EAX,dword ptr [EDX + -0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP AL,BL */
  u61e00_1 = ((uint8_t)r_EAX);
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a3d5 */
  if (r_ZF) goto L_55a3d5;
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a392 */
  if (r_ZF) goto L_55a392;
  /* CMP AH,BL */
  u61e00_1 = ((uint8_t)(r_EAX >> 8));
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a3ce */
  if (r_ZF) goto L_55a3ce;
  /* TEST AH,AH */
  ua4200_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & ((uint8_t)(r_EAX >> 8)));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a392 */
  if (r_ZF) goto L_55a392;
  /* SHR EAX,0x10 */
  ua1b00_4 = (uint32_t)(0x10u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* CMP AL,BL */
  u61e00_1 = ((uint8_t)r_EAX);
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a3c7 */
  if (r_ZF) goto L_55a3c7;
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a392 */
  if (r_ZF) goto L_55a392;
  /* CMP AH,BL */
  u61e00_1 = ((uint8_t)(r_EAX >> 8));
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a3c0 */
  if (r_ZF) goto L_55a3c0;
  /* TEST AH,AH */
  ua4200_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & ((uint8_t)(r_EAX >> 8)));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a392 */
  if (r_ZF) goto L_55a392;
  /* JMP 0x0055a356 */
  goto L_55a356;
L_55a3c0: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* LEA EAX,[EDX + -0x1] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffffu);
  r_EAX = u6600_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a3c7: ; /* LEA EAX,[EDX + -0x2] */
  u6600_4 = (uint32_t)(r_EDX + 0xfffffffeu);
  r_EAX = u6600_4;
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a3ce: ; /* LEA EAX,[EDX + -0x3] */
  u6600_4 = (uint32_t)(r_EDX + 0xfffffffdu);
  r_EAX = u6600_4;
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a3d5: ; /* LEA EAX,[EDX + -0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0xfffffffcu);
  r_EAX = u6600_4;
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a310: ; /* LEA EAX,[EDX + -0x1] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffffu);
  r_EAX = u6600_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55a3e0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua4000_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x55a3e0u);
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* MOV DL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a45a */
  if (r_ZF) goto L_55a45a;
  /* MOV DH,byte ptr [ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff00ffu) | ((uint32_t)(u17000_1) << 8));
  /* TEST DH,DH */
  ua4200_1 = (uint8_t)(((uint8_t)(r_EDX >> 8)) & ((uint8_t)(r_EDX >> 8)));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a447 */
  if (r_ZF) goto L_55a447;
L_55a3f8: ; /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV AL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP AL,DL */
  u61e00_1 = ((uint8_t)r_EAX);
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a41a */
  if (r_ZF) goto L_55a41a;
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a414 */
  if (r_ZF) goto L_55a414;
L_55a409: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
L_55a40c: ; /* CMP AL,DL */
  u61e00_1 = ((uint8_t)r_EAX);
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a41a */
  if (r_ZF) goto L_55a41a;
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x0055a409 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a409;
L_55a414: ; /* POP ESI */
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
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a41a: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP AL,DH */
  u61e00_1 = ((uint8_t)r_EAX);
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)(r_EDX >> 8)));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x0055a40c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a40c;
  /* LEA EDI,[ESI + -0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffffu);
  r_EDI = u6600_4;
L_55a424: ; /* MOV AH,byte ptr [ECX + 0x2] */
  u6600_4 = (uint32_t)(r_ECX + 0x2u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)(u17000_1) << 8));
  /* TEST AH,AH */
  ua4200_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & ((uint8_t)(r_EAX >> 8)));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a453 */
  if (r_ZF) goto L_55a453;
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* ADD ESI,0x2 */
  r_ESI = (uint32_t)(r_ESI + 0x2u);
  /* CMP AL,AH */
  u61e00_1 = ((uint8_t)r_EAX);
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)(r_EAX >> 8)));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x0055a3f8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a3f8;
  /* MOV AL,byte ptr [ECX + 0x3] */
  u6600_4 = (uint32_t)(r_ECX + 0x3u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a453 */
  if (r_ZF) goto L_55a453;
  /* MOV AH,byte ptr [ESI + -0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)(u17000_1) << 8));
  /* ADD ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX + 0x2u);
  /* CMP AL,AH */
  u61e00_1 = ((uint8_t)r_EAX);
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)(r_EAX >> 8)));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a424 */
  if (r_ZF) goto L_55a424;
  /* JMP 0x0055a3f8 */
  goto L_55a3f8;
L_55a447: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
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
  /* MOV AL,DL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EDX)) << 0));
  /* JMP 0x0055a326 */
  goto L_55a326;
L_55a453: ; /* LEA EAX,[EDI + -0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0xffffffffu);
  r_EAX = u6600_4;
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a45a: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a310: ; /* LEA EAX,[EDX + -0x1] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffffu);
  r_EAX = u6600_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a326: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* SHL EAX,0x8 */
  u9c000_4 = (uint32_t)(0x8u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV EDX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* TEST EDX,0x3 */
  ua4000_4 = (uint32_t)(r_EDX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x0055a34b */
  if (r_ZF) goto L_55a34b;
L_55a338: ; /* MOV CL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP CL,BL */
  u61e00_1 = ((uint8_t)r_ECX);
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a310 */
  if (r_ZF) goto L_55a310;
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a394 */
  if (r_ZF) goto L_55a394;
  /* TEST EDX,0x3 */
  ua4000_4 = (uint32_t)(r_EDX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x0055a338 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a338;
L_55a34b: ; /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* SHL EBX,0x10 */
  u9c000_4 = (uint32_t)(0x10u & 0x1fu);
  r_EBX = SHL32(r_EBX, u9c000_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
L_55a356: ; /* MOV ECX,dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  r_ECX = u17200_4;
  /* MOV EDI,0x7efefeff */
  r_EDI = 0x7efefeffu;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* XOR ECX,EBX */
  r_ECX = (uint32_t)(r_ECX ^ r_EBX);
  /* ADD ESI,EAX */
  r_ESI = (uint32_t)(r_ESI + r_EAX);
  /* ADD EDI,ECX */
  r_EDI = (uint32_t)(r_EDI + r_ECX);
  /* XOR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX ^ 0xffffffffu);
  /* XOR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX ^ 0xffffffffu);
  /* XOR ECX,EDI */
  r_ECX = (uint32_t)(r_ECX ^ r_EDI);
  /* XOR EAX,ESI */
  r_EAX = (uint32_t)(r_EAX ^ r_ESI);
  /* ADD EDX,0x4 */
  r_EDX = (uint32_t)(r_EDX + 0x4u);
  /* AND ECX,0x81010100 */
  r_ECX = (uint32_t)(r_ECX & 0x81010100u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x0055a398 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a398;
  /* AND EAX,0x81010100 */
  r_EAX = (uint32_t)(r_EAX & 0x81010100u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055a356 */
  if (r_ZF) goto L_55a356;
  /* AND EAX,0x1010100 */
  r_EAX = (uint32_t)(r_EAX & 0x1010100u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0055a392 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a392;
  /* AND ESI,0x80000000 */
  r_ESI = (uint32_t)(r_ESI & 0x80000000u);
  r_ZF = (uint8_t)(r_ESI == 0x0u);
  /* JNZ 0x0055a356 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a356;
L_55a392: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_55a394: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a398: ; /* MOV EAX,dword ptr [EDX + -0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP AL,BL */
  u61e00_1 = ((uint8_t)r_EAX);
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a3d5 */
  if (r_ZF) goto L_55a3d5;
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a392 */
  if (r_ZF) goto L_55a392;
  /* CMP AH,BL */
  u61e00_1 = ((uint8_t)(r_EAX >> 8));
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a3ce */
  if (r_ZF) goto L_55a3ce;
  /* TEST AH,AH */
  ua4200_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & ((uint8_t)(r_EAX >> 8)));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a392 */
  if (r_ZF) goto L_55a392;
  /* SHR EAX,0x10 */
  ua1b00_4 = (uint32_t)(0x10u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* CMP AL,BL */
  u61e00_1 = ((uint8_t)r_EAX);
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a3c7 */
  if (r_ZF) goto L_55a3c7;
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a392 */
  if (r_ZF) goto L_55a392;
  /* CMP AH,BL */
  u61e00_1 = ((uint8_t)(r_EAX >> 8));
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055a3c0 */
  if (r_ZF) goto L_55a3c0;
  /* TEST AH,AH */
  ua4200_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & ((uint8_t)(r_EAX >> 8)));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a392 */
  if (r_ZF) goto L_55a392;
  /* JMP 0x0055a356 */
  goto L_55a356;
L_55a3c0: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* LEA EAX,[EDX + -0x1] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffffu);
  r_EAX = u6600_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a3c7: ; /* LEA EAX,[EDX + -0x2] */
  u6600_4 = (uint32_t)(r_EDX + 0xfffffffeu);
  r_EAX = u6600_4;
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a3ce: ; /* LEA EAX,[EDX + -0x3] */
  u6600_4 = (uint32_t)(r_EDX + 0xfffffffdu);
  r_EAX = u6600_4;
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a3d5: ; /* LEA EAX,[EDX + -0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0xfffffffcu);
  r_EAX = u6600_4;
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55a460(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55a460u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP dword ptr [0x0061d4fc],EBX */
  u62400_4 = M32(0x61d4fcu);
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
  /* JNZ 0x0055a4af */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a4af;
  /* PUSH 0x57f1b8 */
  u84f00_4 = 0x57f1b8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL dword ptr [0x0061f608] */
  u5ef00_4 = M32(0x61f608u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a478u);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055a4e5 */
  if (r_ZF) goto L_55a4e5;
  /* MOV ESI,dword ptr [0x0061f61c] */
  r_ESI = M32(0x61f61cu);
  /* PUSH 0x57f1ac */
  u84f00_4 = 0x57f1acu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a48cu);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV [0x0061d4fc],EAX */
  W32(0x61d4fcu, r_EAX);
  /* JZ 0x0055a4e5 */
  if (r_ZF) goto L_55a4e5;
  /* PUSH 0x57f19c */
  u84f00_4 = 0x57f19cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a49du);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x57f188 */
  u84f00_4 = 0x57f188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV [0x0061d500],EAX */
  W32(0x61d500u, r_EAX);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a4aau);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV [0x0061d504],EAX */
  W32(0x61d504u, r_EAX);
L_55a4af: ; /* MOV EAX,[0x0061d500] */
  r_EAX = M32(0x61d500u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055a4ce */
  if (r_ZF) goto L_55a4ce;
  /* CALL EAX */
  u5ef00_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a4bau);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055a4ce */
  if (r_ZF) goto L_55a4ce;
  /* MOV EAX,[0x0061d504] */
  r_EAX = M32(0x61d504u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055a4ce */
  if (r_ZF) goto L_55a4ce;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EAX */
  u5ef00_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a4ccu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
L_55a4ce: ; /* PUSH dword ptr [ESP + 0x18] */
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
  /* PUSH dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061d4fc] */
  u5ef00_4 = M32(0x61d4fcu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a4e1u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
L_55a4e1: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a4e5: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x0055a4e1 */
  goto L_55a4e1;
}

void f_55a4e9(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55a4e9u);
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
  /* MOV ESI,dword ptr [0x005acb80] */
  r_ESI = M32(0x5acb80u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0x8],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV dword ptr [EBP + -0x4],0x7 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x7u;
  W32(u6600_4, ua300_4);
L_55a503: ; /* PUSH dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a50bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a514u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD EAX,EBX */
  r_EAX = (uint32_t)(r_EAX + r_EBX);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* DEC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* LEA EBX,[EAX + EDI*0x1 + 0x2] */
  u7100_4 = (uint32_t)(0x2u + r_EAX);
  u7200_4 = (uint32_t)(r_EDI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EBX = u7400_4;
  /* JNZ 0x0055a503 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a503;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a52bu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x4],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JZ 0x0055a570 */
  if (r_ZF) goto L_55a570;
  /* MOV EDI,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* PUSH 0x7 */
  u84b00_4 = 0x7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_55a53b: ; /* MOV byte ptr [ESI],0x3a */
  ua100_1 = 0x3au;
  W8(r_ESI, ua100_1);
  /* PUSH dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a547u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a54du);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESI,EAX */
  r_ESI = (uint32_t)(r_ESI + r_EAX);
  /* MOV byte ptr [ESI],0x3a */
  ua100_1 = 0x3au;
  W8(r_ESI, ua100_1);
  /* PUSH dword ptr [EDI + 0x1c] */
  u6600_4 = (uint32_t)(r_EDI + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a55cu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a562u);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* ADD ESI,EAX */
  r_ESI = (uint32_t)(r_ESI + r_EAX);
  /* ADD EDI,0x4 */
  r_EDI = (uint32_t)(r_EDI + 0x4u);
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JNZ 0x0055a53b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a53b;
  /* AND byte ptr [ESI],0x0 */
  ua100_1 = M8(r_ESI);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_ESI, ua100_1);
L_55a570: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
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
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55a578(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55a578u);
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
  /* AND dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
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
  /* MOV EDI,dword ptr [0x005acb80] */
  r_EDI = M32(0x5acb80u);
  /* MOV dword ptr [EBP + -0x8],0xc */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = 0xcu;
  W32(u6600_4, ua300_4);
  /* LEA ESI,[EDI + 0x38] */
  u6600_4 = (uint32_t)(r_EDI + 0x38u);
  r_ESI = u6600_4;
L_55a594: ; /* PUSH dword ptr [ESI + 0x30] */
  u6600_4 = (uint32_t)(r_ESI + 0x30u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a59cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a5a5u);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* DEC dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* LEA EAX,[EAX + EBX*0x1 + 0x2] */
  u7100_4 = (uint32_t)(0x2u + r_EAX);
  u7200_4 = (uint32_t)(r_EBX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x0055a594 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a594;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a5c0u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x8],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JZ 0x0055a605 */
  if (r_ZF) goto L_55a605;
  /* PUSH 0xc */
  u84b00_4 = 0xcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* ADD EDI,0x68 */
  r_EDI = (uint32_t)(r_EDI + 0x68u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_55a5d0: ; /* MOV byte ptr [ESI],0x3a */
  ua100_1 = 0x3au;
  W8(r_ESI, ua100_1);
  /* PUSH dword ptr [EDI + -0x30] */
  u6600_4 = (uint32_t)(r_EDI + 0xffffffd0u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a5ddu);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a5e3u);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESI,EAX */
  r_ESI = (uint32_t)(r_ESI + r_EAX);
  /* MOV byte ptr [ESI],0x3a */
  ua100_1 = 0x3au;
  W8(r_ESI, ua100_1);
  /* PUSH dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a5f1u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a5f7u);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* ADD ESI,EAX */
  r_ESI = (uint32_t)(r_ESI + r_EAX);
  /* ADD EDI,0x4 */
  r_EDI = (uint32_t)(r_EDI + 0x4u);
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JNZ 0x0055a5d0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a5d0;
  /* AND byte ptr [ESI],0x0 */
  ua100_1 = M8(r_ESI);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_ESI, ua100_1);
L_55a605: ; /* MOV EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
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
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55a60d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55a60du);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP - 0x10u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [0x005acb80] */
  r_ESI = M32(0x5acb80u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV dword ptr [EBP + -0x8],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0xc],0x7 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = 0x7u;
  W32(u6600_4, ua300_4);
L_55a628: ; /* MOV EBX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* PUSH dword ptr [EBX + 0x1c] */
  u6600_4 = (uint32_t)(r_EBX + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a633u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV dword ptr [EBP + -0x10],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a63fu);
  { cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD dword ptr [EBP + -0x8],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x4u);
  W32(u6600_4, ua300_4);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* DEC dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* LEA EDI,[EAX + ECX*0x1 + 0x2] */
  u7100_4 = (uint32_t)(0x2u + r_EAX);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* JNZ 0x0055a628 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a628;
  /* LEA EAX,[ESI + 0x38] */
  u6600_4 = (uint32_t)(r_ESI + 0x38u);
  r_EAX = u6600_4;
  /* MOV dword ptr [EBP + -0xc],0xc */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = 0xcu;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55a660: ; /* MOV EBX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* PUSH dword ptr [EBX + 0x30] */
  u6600_4 = (uint32_t)(r_EBX + 0x30u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a66bu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV dword ptr [EBP + -0x10],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a677u);
  { cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD dword ptr [EBP + -0x8],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x4u);
  W32(u6600_4, ua300_4);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* DEC dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* LEA EDI,[EAX + ECX*0x1 + 0x2] */
  u7100_4 = (uint32_t)(0x2u + r_EAX);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* JNZ 0x0055a660 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a660;
  /* PUSH dword ptr [ESI + 0x98] */
  u6800_4 = (uint32_t)(r_ESI + 0x98u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a696u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x9c] */
  u6800_4 = (uint32_t)(r_ESI + 0x9cu);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a6a3u);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0xa0] */
  u6800_4 = (uint32_t)(r_ESI + 0xa0u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* LEA EDI,[EAX + EBX*0x1 + 0x2] */
  u7100_4 = (uint32_t)(0x2u + r_EAX);
  u7200_4 = (uint32_t)(r_EBX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a6b4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0xa4] */
  u6800_4 = (uint32_t)(r_ESI + 0xa4u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDI,[EDI + EAX*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a6c3u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0xa8] */
  u6800_4 = (uint32_t)(r_ESI + 0xa8u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDI,[EDI + EAX*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a6d2u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EAX,[EDI + EAX*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* ADD EAX,0xac */
  r_EAX = (uint32_t)(r_EAX + 0xacu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a6e1u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055a838 */
  if (r_ZF) goto L_55a838;
  /* PUSH 0xac */
  u84f00_4 = 0xacu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* LEA EDI,[EBX + 0xac] */
  u6800_4 = (uint32_t)(r_EBX + 0xacu);
  r_EDI = u6800_4;
  /* PUSH dword ptr [0x005acb80] */
  u41500_4 = M32(0x5acb80u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a705u);
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_550750(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EAX,[ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  r_EAX = u6600_4;
  /* MOV dword ptr [EBP + -0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* SUB dword ptr [EBP + -0x8],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - r_ESI);
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0xc],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x10],0x7 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = 0x7u;
  W32(u6600_4, ua300_4);
L_55a71e: ; /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EAX],EDI */
  ua300_4 = r_EDI;
  W32(r_EAX, ua300_4);
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EAX + -0x1c] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a72fu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a735u);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA EDI,[EDI + EAX*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ECX + EAX*0x1],EDI */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  ua300_4 = r_EDI;
  W32(u6c00_4, ua300_4);
  /* PUSH dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a74au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a750u);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD dword ptr [EBP + -0xc],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x4u);
  W32(u6600_4, ua300_4);
  /* ADD dword ptr [EBP + -0x4],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x4u);
  W32(u6600_4, ua300_4);
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* DEC dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* LEA EDI,[EDI + EAX*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* JNZ 0x0055a71e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a71e;
  /* LEA EAX,[EBX + 0x68] */
  u6600_4 = (uint32_t)(r_EBX + 0x68u);
  r_EAX = u6600_4;
  /* MOV dword ptr [EBP + -0x10],0xc */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = 0xcu;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ESI + 0x38] */
  u6600_4 = (uint32_t)(r_ESI + 0x38u);
  r_EAX = u6600_4;
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0055a77c */
  goto L_55a77c;
L_55a779: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
L_55a77c: ; /* MOV ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX + ECX*0x1],EDI */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua300_4 = r_EDI;
  W32(u6c00_4, ua300_4);
  /* PUSH dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a78au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a790u);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EDI,[EDI + EAX*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EAX],EDI */
  ua300_4 = r_EDI;
  W32(r_EAX, ua300_4);
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EAX + 0x30] */
  u6600_4 = (uint32_t)(r_EAX + 0x30u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a7a5u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a7abu);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD dword ptr [EBP + -0x4],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x4u);
  W32(u6600_4, ua300_4);
  /* ADD dword ptr [EBP + -0xc],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x4u);
  W32(u6600_4, ua300_4);
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* DEC dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* LEA EDI,[EDI + EAX*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* JNZ 0x0055a779 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a779;
  /* MOV dword ptr [EBX + 0x98],EDI */
  u6800_4 = (uint32_t)(r_EBX + 0x98u);
  ua300_4 = r_EDI;
  W32(u6800_4, ua300_4);
  /* PUSH dword ptr [ESI + 0x98] */
  u6800_4 = (uint32_t)(r_ESI + 0x98u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a7d1u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a7d7u);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EDI,[EDI + EAX*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* MOV dword ptr [EBX + 0x9c],EDI */
  u6800_4 = (uint32_t)(r_EBX + 0x9cu);
  ua300_4 = r_EDI;
  W32(u6800_4, ua300_4);
  /* PUSH dword ptr [ESI + 0x9c] */
  u6800_4 = (uint32_t)(r_ESI + 0x9cu);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a7edu);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a7f3u);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EDI,[EDI + EAX*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* MOV dword ptr [EBX + 0xa0],EDI */
  u6800_4 = (uint32_t)(r_EBX + 0xa0u);
  ua300_4 = r_EDI;
  W32(u6800_4, ua300_4);
  /* PUSH dword ptr [ESI + 0xa0] */
  u6800_4 = (uint32_t)(r_ESI + 0xa0u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a809u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a80fu);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EDI,[EDI + EAX*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* MOV dword ptr [EBX + 0xa4],EDI */
  u6800_4 = (uint32_t)(r_EBX + 0xa4u);
  ua300_4 = r_EDI;
  W32(u6800_4, ua300_4);
  /* PUSH dword ptr [ESI + 0xa4] */
  u6800_4 = (uint32_t)(r_ESI + 0xa4u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a825u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a82bu);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* LEA EAX,[EAX + EDI*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EAX);
  u7200_4 = (uint32_t)(r_EDI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* ADD ESP,0x30 */
  r_ESP = (uint32_t)(r_ESP + 0x30u);
  /* MOV dword ptr [EBX + 0xa8],EAX */
  u6800_4 = (uint32_t)(r_EBX + 0xa8u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
L_55a838: ; /* POP EDI */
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
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55a85a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x55a85au);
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
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,0x61ed94 */
  r_EDI = 0x61ed94u;
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f584] */
  u5ef00_4 = M32(0x61f584u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a874u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,dword ptr [0x0061f588] */
  r_EBX = M32(0x61f588u);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* CMP dword ptr [0x0061ed84],ESI */
  u62400_4 = M32(0x61ed84u);
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055a898 */
  if (r_ZF) goto L_55a898;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EBX */
  u5ef00_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a887u);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a88eu);
  { cpu->ESP = r_ESP; f_551a42(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* JMP 0x0055a89b */
  goto L_55a89b;
L_55a898: ; /* MOV dword ptr [EBP + -0x8],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_55a89b: ; /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055a8a7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a8a7;
  /* MOV EAX,[0x005acb80] */
  r_EAX = M32(0x5acb80u);
L_55a8a7: ; /* CMP dword ptr [EBP + -0x4],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_ESI);
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV dword ptr [EBP + 0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JBE 0x0055a926 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55a926;
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
L_55a8b2: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055a926 */
  if (r_ZF) goto L_55a926;
  /* CMP AL,0x25 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x25u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0055a8ee */
  if (r_ZF) goto L_55a8ee;
  /* MOV EDX,dword ptr [0x005a9770] */
  r_EDX = M32(0x5a9770u);
  /* MOVZX ECX,AL */
  r_ECX = (uint32_t)((uint8_t)r_EAX);
  /* TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80 */
  u7100_4 = (uint32_t)(0x1u + r_EDX);
  u7200_4 = (uint32_t)(r_ECX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055a8de */
  if (r_ZF) goto L_55a8de;
  /* CMP dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x0055a8de */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55a8de;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV byte ptr [ECX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ECX, ua100_1);
  /* INC dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* DEC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
L_55a8de: ; /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ECX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ECX, ua100_1);
  /* INC dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* DEC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055a920 */
  goto L_55a920;
L_55a8ee: ; /* AND dword ptr [0x0061d5f8],0x0 */
  W32(0x61d5f8u, (uint32_t)(M32(0x61d5f8u) & 0x0u));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP byte ptr [ESI],0x23 */
  u17000_1 = M8(r_ESI);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x23u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055a906 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a906;
  /* MOV dword ptr [0x0061d5f8],0x1 */
  W32(0x61d5f8u, 0x1u);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
L_55a906: ; /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055a954 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a91cu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55a954(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
L_55a920: ; /* CMP dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0055a8b2 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55a8b2;
L_55a926: ; /* CMP dword ptr [EBP + -0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055a936 */
  if (r_ZF) goto L_55a936;
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a933u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055a939 */
  goto L_55a939;
L_55a936: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EBX */
  u5ef00_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55a939u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_55a939: ; /* CMP dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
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
  /* JBE 0x0055a950 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55a950;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND byte ptr [EAX],0x0 */
  ua100_1 = M8(r_EAX);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_EAX, ua100_1);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* SUB EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55a950: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55a954(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint64_t u60000_8 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u7400_4 = 0; uint64_t u75900_8 = 0; uint64_t u75a00_8 = 0; uint64_t u75c00_8 = 0; uint32_t u75f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55a954u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* MOVSX EAX,byte ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP EAX,0x5a */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x5au);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5au);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JG 0x0055ab36 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55ab36;
  /* JZ 0x0055ac72 */
  if (r_ZF) goto L_55ac72;
  /* CMP EAX,0x4d */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x4du);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4du);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0055aa3e */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55aa3e;
  /* JZ 0x0055aa24 */
  if (r_ZF) goto L_55aa24;
  /* SUB EAX,0x25 */
  r_EAX = (uint32_t)(r_EAX - 0x25u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055aa10 */
  if (r_ZF) goto L_55aa10;
  /* SUB EAX,0x1c */
  r_EAX = (uint32_t)(r_EAX - 0x1cu);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055a9f8 */
  if (r_ZF) goto L_55a9f8;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055a9e0 */
  if (r_ZF) goto L_55a9e0;
  /* SUB EAX,0x6 */
  r_EAX = (uint32_t)(r_EAX - 0x6u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055a9c3 */
  if (r_ZF) goto L_55a9c3;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0055ad3e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ad3e;
  /* MOV EAX,[0x0061d5f8] */
  r_EAX = M32(0x61d5f8u);
  /* PUSH 0xc */
  u84b00_4 = 0xcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV [0x0061d608],EAX */
  W32(0x61d608u, r_EAX);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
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
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055a9b5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55a9b5;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
L_55a9b5: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_55a9bd: ; /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055aa90 */
  goto L_55aa90;
L_55a9c3: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061d5f8] */
  r_EAX = M32(0x61d5f8u);
  /* MOV [0x0061d608],EAX */
  W32(0x61d608u, r_EAX);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055aa90 */
  goto L_55aa90;
L_55a9e0: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [ECX + EAX*0x4 + 0x68] */
  u7100_4 = (uint32_t)(0x68u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055ad36 */
  goto L_55ad36;
L_55a9f8: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EAX + 0x18] */
  u6600_4 = (uint32_t)(r_EAX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [ECX + EAX*0x4 + 0x1c] */
  u7100_4 = (uint32_t)(0x1cu + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055ad36 */
  goto L_55ad36;
L_55aa10: ; /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* MOV byte ptr [ECX],0x25 */
  ua100_1 = 0x25u;
  W8(r_ECX, ua100_1);
  /* INC dword ptr [EAX] */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_EAX, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* DEC dword ptr [EAX] */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(r_EAX, ua300_4);
  /* JMP 0x0055ad3e */
  goto L_55ad3e;
L_55aa24: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061d5f8] */
  r_EAX = M32(0x61d5f8u);
  /* MOV [0x0061d608],EAX */
  W32(0x61d608u, r_EAX);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055aa90 */
  goto L_55aa90;
L_55aa3e: ; /* SUB EAX,0x53 */
  r_EAX = (uint32_t)(r_EAX - 0x53u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055ab1a */
  if (r_ZF) goto L_55ab1a;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055aada */
  if (r_ZF) goto L_55aada;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055aabc */
  if (r_ZF) goto L_55aabc;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055aa9d */
  if (r_ZF) goto L_55aa9d;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0055ad3e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ad3e;
  /* MOV EAX,[0x0061d5f8] */
  r_EAX = M32(0x61d5f8u);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV [0x0061d608],EAX */
  W32(0x61d608u, r_EAX);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [EAX + 0x14] */
  u6600_4 = (uint32_t)(r_EAX + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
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
  /* PUSH 0x64 */
  u84b00_4 = 0x64u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* ADD ESI,0x13 */
  r_ESI = (uint32_t)(r_ESI + 0x13u);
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
  /* IMUL ESI,ESI,0x64 */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x64u;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_ESI = (uint32_t)(u75c00_8);
  /* ADD ESI,EDX */
  r_ESI = (uint32_t)(r_ESI + r_EDX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55aa90: ; /* CALL 0x0055ad6a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55aa95u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55ad6a(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* JMP 0x0055ad3e */
  goto L_55ad3e;
L_55aa9d: ; /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND dword ptr [0x0061d5f8],0x0 */
  W32(0x61d5f8u, (uint32_t)(M32(0x61d5f8u) & 0x0u));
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
  /* PUSH dword ptr [EAX + 0xa8] */
  u6800_4 = (uint32_t)(r_EAX + 0xa8u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055acda */
  goto L_55acda;
L_55aabc: ; /* MOV EAX,[0x0061d5f8] */
  r_EAX = M32(0x61d5f8u);
  /* MOV [0x0061d608],EAX */
  W32(0x61d608u, r_EAX);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX + 0x18] */
  u6600_4 = (uint32_t)(r_EAX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055aad5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55aad5;
  /* PUSH 0x6 */
  u84b00_4 = 0x6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x0055aaea */
  goto L_55aaea;
L_55aad5: ; /* LEA ESI,[ECX + -0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0xffffffffu);
  r_ESI = u6600_4;
  /* JMP 0x0055aaea */
  goto L_55aaea;
L_55aada: ; /* MOV EAX,[0x0061d5f8] */
  r_EAX = M32(0x61d5f8u);
  /* MOV [0x0061d608],EAX */
  W32(0x61d608u, r_EAX);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ESI,dword ptr [EAX + 0x18] */
  u6600_4 = (uint32_t)(r_EAX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
L_55aaea: ; /* MOV ECX,dword ptr [EAX + 0x1c] */
  u6600_4 = (uint32_t)(r_EAX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x0055aaf5 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55aaf5;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* JMP 0x0055ab0c */
  goto L_55ab0c;
L_55aaf5: ; /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* PUSH 0x7 */
  u84b00_4 = 0x7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* IDIV EDI */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_EDI;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73000_8 = (uint64_t)((int64_t)u72e00_8 / (int64_t)u72900_8);
  r_EAX = (uint32_t)(u73000_8);
  /* PUSH 0x7 */
  u84b00_4 = 0x7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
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
  /* CMP EDX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EDX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0055ab0c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55ab0c;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
L_55ab0c: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055aa90 */
  goto L_55aa90;
L_55ab1a: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061d5f8] */
  r_EAX = M32(0x61d5f8u);
  /* MOV [0x0061d608],EAX */
  W32(0x61d608u, r_EAX);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055aa90 */
  goto L_55aa90;
L_55ab36: ; /* CMP EAX,0x6d */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x6du);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x6du);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0055ac53 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55ac53;
  /* JZ 0x0055ac36 */
  if (r_ZF) goto L_55ac36;
  /* SUB EAX,0x61 */
  r_EAX = (uint32_t)(r_EAX - 0x61u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055ac1f */
  if (r_ZF) goto L_55ac1f;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055ac07 */
  if (r_ZF) goto L_55ac07;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055aba0 */
  if (r_ZF) goto L_55aba0;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055ab83 */
  if (r_ZF) goto L_55ab83;
  /* SUB EAX,0x6 */
  r_EAX = (uint32_t)(r_EAX - 0x6u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0055ad3e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ad3e;
  /* MOV EAX,[0x0061d5f8] */
  r_EAX = M32(0x61d5f8u);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV [0x0061d608],EAX */
  W32(0x61d608u, r_EAX);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EAX + 0x1c] */
  u6600_4 = (uint32_t)(r_EAX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_55ab7c: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055aa90 */
  goto L_55aa90;
L_55ab83: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061d5f8] */
  r_EAX = M32(0x61d5f8u);
  /* MOV [0x0061d608],EAX */
  W32(0x61d608u, r_EAX);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EAX + 0xc] */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055aa90 */
  goto L_55aa90;
L_55aba0: ; /* CMP dword ptr [0x0061d5f8],0x0 */
  u61b00_4 = M32(0x61d5f8u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055abc7 */
  if (r_ZF) goto L_55abc7;
  /* MOV EBX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV ESI,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EDI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* AND dword ptr [0x0061d5f8],0x0 */
  W32(0x61d5f8u, (uint32_t)(M32(0x61d5f8u) & 0x0u));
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
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBX + 0xa4] */
  u6800_4 = (uint32_t)(r_EBX + 0xa4u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055abdc */
  goto L_55abdc;
L_55abc7: ; /* MOV EBX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV ESI,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EDI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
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
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBX + 0xa0] */
  u6800_4 = (uint32_t)(r_EBX + 0xa0u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55abdc: ; /* CALL 0x0055ae22 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55abe1u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55ae22(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* CMP dword ptr [ESI],0x0 */
  u17200_4 = M32(r_ESI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055ad3e */
  if (r_ZF) goto L_55ad3e;
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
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
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV byte ptr [EAX],0x20 */
  ua100_1 = 0x20u;
  W8(r_EAX, ua100_1);
  /* INC dword ptr [EDI] */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_EDI, ua300_4);
  /* DEC dword ptr [ESI] */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(r_ESI, ua300_4);
  /* PUSH dword ptr [EBX + 0xa8] */
  u6800_4 = (uint32_t)(r_EBX + 0xa8u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055acda */
  goto L_55acda;
L_55ac07: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [ECX + EAX*0x4 + 0x38] */
  u7100_4 = (uint32_t)(0x38u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055ad36 */
  goto L_55ad36;
L_55ac1f: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EAX + 0x18] */
  u6600_4 = (uint32_t)(r_EAX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [ECX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055ad36 */
  goto L_55ad36;
L_55ac36: ; /* MOV EAX,[0x0061d5f8] */
  r_EAX = M32(0x61d5f8u);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV [0x0061d608],EAX */
  W32(0x61d608u, r_EAX);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055ab7c */
  goto L_55ab7c;
L_55ac53: ; /* SUB EAX,0x70 */
  r_EAX = (uint32_t)(r_EAX - 0x70u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055ad16 */
  if (r_ZF) goto L_55ad16;
  /* SUB EAX,0x7 */
  r_EAX = (uint32_t)(r_EAX - 0x7u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055acf9 */
  if (r_ZF) goto L_55acf9;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055acb7 */
  if (r_ZF) goto L_55acb7;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055ac94 */
  if (r_ZF) goto L_55ac94;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0055ad3e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ad3e;
L_55ac72: ; /* CALL 0x0055c71f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ac77u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_55c71f(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP dword ptr [ECX + 0x20],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x20u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SETNZ AL */
  u17c00_1 = (uint8_t)(!r_ZF);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17c00_1) << 0));
  /* PUSH dword ptr [EAX*0x4 + 0x5acd10] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x5acd10u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055ad36 */
  goto L_55ad36;
L_55ac94: ; /* MOV EAX,[0x0061d5f8] */
  r_EAX = M32(0x61d5f8u);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV [0x0061d608],EAX */
  W32(0x61d608u, r_EAX);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EAX + 0x14] */
  u6600_4 = (uint32_t)(r_EAX + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x64 */
  u84b00_4 = 0x64u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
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
  /* JMP 0x0055a9bd */
  goto L_55a9bd;
L_55acb7: ; /* CMP dword ptr [0x0061d5f8],0x0 */
  u61b00_4 = M32(0x61d5f8u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055ace4 */
  if (r_ZF) goto L_55ace4;
  /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND dword ptr [0x0061d5f8],0x0 */
  W32(0x61d5f8u, (uint32_t)(M32(0x61d5f8u) & 0x0u));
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
  /* PUSH dword ptr [EAX + 0xa4] */
  u6800_4 = (uint32_t)(r_EAX + 0xa4u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55acda: ; /* CALL 0x0055ae22 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55acdfu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_55ae22(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* JMP 0x0055ad3e */
  goto L_55ad3e;
L_55ace4: ; /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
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
  /* PUSH dword ptr [EAX + 0xa0] */
  u6800_4 = (uint32_t)(r_EAX + 0xa0u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055acda */
  goto L_55acda;
L_55acf9: ; /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061d5f8] */
  r_EAX = M32(0x61d5f8u);
  /* MOV [0x0061d608],EAX */
  W32(0x61d608u, r_EAX);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EAX + 0x18] */
  u6600_4 = (uint32_t)(r_EAX + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055aa90 */
  goto L_55aa90;
L_55ad16: ; /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP dword ptr [EAX + 0x8],0xb */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0xbu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xbu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JG 0x0055ad30 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55ad30;
  /* PUSH dword ptr [EAX + 0x98] */
  u6800_4 = (uint32_t)(r_EAX + 0x98u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055ad36 */
  goto L_55ad36;
L_55ad30: ; /* PUSH dword ptr [EAX + 0x9c] */
  u6800_4 = (uint32_t)(r_EAX + 0x9cu);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55ad36: ; /* CALL 0x0055ad43 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ad3bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55ad43(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
L_55ad3e: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55ad43(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x55ad43u);
  /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP dword ptr [ECX],0x0 */
  u17200_4 = M32(r_ECX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055ad67 */
  if (r_ZF) goto L_55ad67;
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ESI,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
L_55ad56: ; /* MOV DL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055ad67 */
  if (r_ZF) goto L_55ad67;
  /* MOV EDI,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EDI = u17200_4;
  /* MOV byte ptr [EDI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EDI, ua100_1);
  /* INC dword ptr [EAX] */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_EAX, ua300_4);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* DEC dword ptr [ECX] */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(r_ECX, ua300_4);
  ua300_4 = M32(r_ECX);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* JNZ 0x0055ad56 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ad56;
L_55ad67: ; /* POP EDI */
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

void f_55ad6a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u60000_8 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55ad6au);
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
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP dword ptr [0x0061d608],EAX */
  u62400_4 = M32(0x61d608u);
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JZ 0x0055ad8f */
  if (r_ZF) goto L_55ad8f;
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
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
  /* CALL 0x0055add9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ad8au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_55add9(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* JMP 0x0055add6 */
  goto L_55add6;
L_55ad8f: ; /* MOV EDI,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,dword ptr [EDI] */
  ua300_4 = M32(r_EDI);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_ECX < u63000_4);
  /* JNC 0x0055add4 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55add4;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* LEA EAX,[ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  r_EAX = u6600_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055adca */
  if (r_ZF) goto L_55adca;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55ada6: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* IDIV EBX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_EBX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* ADD DL,0x30 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) + 0x30u)) << 0));
  /* MOV byte ptr [EAX + ECX*0x1],DL */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6c00_4, ua100_1);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV EBX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_EBX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73000_8 = (uint64_t)((int64_t)u72e00_8 / (int64_t)u72900_8);
  r_EAX = (uint32_t)(u73000_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* INC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* CMP ECX,-0x1 */
  u61b00_4 = r_ECX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [EBP + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x0055ada6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ada6;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_55adca: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD dword ptr [ESI],EAX */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 + r_EAX);
  W32(r_ESI, ua300_4);
  /* SUB dword ptr [EDI],EAX */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 - r_EAX);
  W32(r_EDI, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x0055add6 */
  goto L_55add6;
L_55add4: ; /* MOV dword ptr [EDI],EAX */
  ua300_4 = r_EAX;
  W32(r_EDI, ua300_4);
L_55add6: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_EDI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55add9(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17e00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u60000_8 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55add9u);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV ECX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_ECX = u17200_4;
L_55ade7: ; /* CMP dword ptr [ESI],0x1 */
  u17200_4 = M32(r_ESI);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x0055ae0a */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55ae0a;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* IDIV EBX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_EBX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD DL,0x30 */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) + 0x30u)) << 0));
  /* MOV byte ptr [ECX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_ECX, ua100_1);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV EBX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_EBX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73000_8 = (uint64_t)((int64_t)u72e00_8 / (int64_t)u72900_8);
  r_EAX = (uint32_t)(u73000_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* DEC dword ptr [ESI] */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(r_ESI, ua300_4);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBP + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JG 0x0055ade7 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55ade7;
L_55ae0a: ; /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI],ECX */
  ua300_4 = r_ECX;
  W32(r_EDI, ua300_4);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
L_55ae0f: ; /* MOV BL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV DL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ECX],BL */
  ua100_1 = ((uint8_t)r_EBX);
  W8(r_ECX, ua100_1);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* MOV byte ptr [EAX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EAX, ua100_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x0055ae0f */
  if (r_CF) goto L_55ae0f;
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

void f_55ae22(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55ae22u);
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
  /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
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
  /* CMP byte ptr [EBX],0x0 */
  u17000_1 = M8(r_EBX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055aed5 */
  if (r_ZF) goto L_55aed5;
  /* MOV EDI,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
L_55ae3b: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP dword ptr [EDI],ECX */
  u17200_4 = M32(r_EDI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055aed5 */
  if (r_ZF) goto L_55aed5;
  /* MOV dword ptr [0x0061d608],ECX */
  W32(0x61d608u, r_ECX);
  /* MOV AL,byte ptr [EBX] */
  u17000_1 = M8(r_EBX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EBP + 0xb],AL */
  u6600_4 = (uint32_t)(r_EBP + 0xbu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* LEA EAX,[EBX + 0x1] */
  u6600_4 = (uint32_t)(r_EBX + 0x1u);
  r_EAX = u6600_4;
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + 0x10],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55ae59: ; /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV DL,byte ptr [EBP + 0xb] */
  u6600_4 = (uint32_t)(r_EBP + 0xbu);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* INC dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV AL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,DL */
  u62700_1 = ((uint8_t)r_EDX);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JZ 0x0055ae59 */
  if (r_ZF) goto L_55ae59;
  /* DEC dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOVSX EAX,DL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EDX);
  /* CMP EAX,0x64 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x64u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x64u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0055afe7 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55afe7;
  /* JZ 0x0055afb2 */
  if (r_ZF) goto L_55afb2;
  /* CMP EAX,0x27 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x27u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055af5c */
  if (r_ZF) goto L_55af5c;
  /* CMP EAX,0x41 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x41u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055af26 */
  if (r_ZF) goto L_55af26;
  /* CMP EAX,0x48 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x48u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055af0b */
  if (r_ZF) goto L_55af0b;
  /* CMP EAX,0x4d */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055aeda */
  if (r_ZF) goto L_55aeda;
  /* CMP EAX,0x61 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x61u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055af26 */
  if (r_ZF) goto L_55af26;
L_55aea6: ; /* MOV ECX,dword ptr [0x005a9770] */
  r_ECX = M32(0x5a9770u);
  /* MOVZX EAX,DL */
  r_EAX = (uint32_t)((uint8_t)r_EDX);
  /* TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80 */
  u7100_4 = (uint32_t)(0x1u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055aec1 */
  if (r_ZF) goto L_55aec1;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV EBX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV byte ptr [EAX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EAX, ua100_1);
  /* INC dword ptr [ESI] */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ESI, ua300_4);
  /* DEC dword ptr [EDI] */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(r_EDI, ua300_4);
L_55aec1: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EBX] */
  u17000_1 = M8(r_EBX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EAX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EAX, ua100_1);
  /* INC dword ptr [ESI] */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ESI, ua300_4);
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* DEC dword ptr [EDI] */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(r_EDI, ua300_4);
L_55aecc: ; /* CMP byte ptr [EBX],0x0 */
  u17000_1 = M8(r_EBX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055ae3b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ae3b;
L_55aed5: ; /* POP EDI */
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
L_55aeda: ; /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055aef8 */
  if (r_ZF) goto L_55aef8;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055af02 */
  if (r_ZF) goto L_55af02;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055aeef */
  if (r_ZF) goto L_55aeef;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x0055aea6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55aea6;
  /* MOV byte ptr [EBP + 0x14],0x42 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x42u;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055b0dc */
  goto L_55b0dc;
L_55aeef: ; /* MOV byte ptr [EBP + 0x14],0x62 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x62u;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055b0dc */
  goto L_55b0dc;
L_55aef8: ; /* MOV dword ptr [0x0061d608],0x1 */
  W32(0x61d608u, 0x1u);
L_55af02: ; /* MOV byte ptr [EBP + 0x14],0x6d */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x6du;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055b0dc */
  goto L_55b0dc;
L_55af0b: ; /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055af13 */
  if (r_ZF) goto L_55af13;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055af1d */
  if (r_ZF) goto L_55af1d;
  /* JMP 0x0055aea6 */
  goto L_55aea6;
L_55af13: ; /* MOV dword ptr [0x0061d608],0x1 */
  W32(0x61d608u, 0x1u);
L_55af1d: ; /* MOV byte ptr [EBP + 0x14],0x48 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x48u;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055b0dc */
  goto L_55b0dc;
L_55af26: ; /* PUSH 0x57f2ec */
  u84f00_4 = 0x57f2ecu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55af31u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x0055af3c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55af3c;
  /* ADD EBX,0x5 */
  r_EBX = (uint32_t)(r_EBX + 0x5u);
  /* JMP 0x0055af50 */
  goto L_55af50;
L_55af3c: ; /* PUSH 0x57f2e8 */
  u84f00_4 = 0x57f2e8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55af47u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x0055af53 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55af53;
  /* ADD EBX,0x3 */
  r_EBX = (uint32_t)(r_EBX + 0x3u);
L_55af50: ; /* MOV dword ptr [EBP + 0x10],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
L_55af53: ; /* MOV byte ptr [EBP + 0x14],0x70 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x70u;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055b0dc */
  goto L_55b0dc;
L_55af5c: ; /* TEST CL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055afab */
  if (r_ZF) goto L_55afab;
  /* ADD EBX,ECX */
  r_EBX = (uint32_t)(r_EBX + r_ECX);
L_55af63: ; /* MOV AL,byte ptr [EBX] */
  u17000_1 = M8(r_EBX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055aecc */
  if (r_ZF) goto L_55aecc;
  /* CMP dword ptr [EDI],0x0 */
  u17200_4 = M32(r_EDI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055aecc */
  if (r_ZF) goto L_55aecc;
  /* CMP AL,0x27 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x27u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0055afa5 */
  if (r_ZF) goto L_55afa5;
  /* MOV EDX,dword ptr [0x005a9770] */
  r_EDX = M32(0x5a9770u);
  /* MOVZX ECX,AL */
  r_ECX = (uint32_t)((uint8_t)r_EAX);
  /* TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80 */
  u7100_4 = (uint32_t)(0x1u + r_EDX);
  u7200_4 = (uint32_t)(r_ECX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055af98 */
  if (r_ZF) goto L_55af98;
  /* CMP dword ptr [EDI],0x1 */
  u17200_4 = M32(r_EDI);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x0055af98 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55af98;
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* MOV byte ptr [ECX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ECX, ua100_1);
  /* INC dword ptr [ESI] */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ESI, ua300_4);
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* DEC dword ptr [EDI] */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(r_EDI, ua300_4);
L_55af98: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EBX] */
  u17000_1 = M8(r_EBX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EAX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EAX, ua100_1);
  /* INC dword ptr [ESI] */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ESI, ua300_4);
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* DEC dword ptr [EDI] */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(r_EDI, ua300_4);
  /* JMP 0x0055af63 */
  goto L_55af63;
L_55afa5: ; /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* JMP 0x0055aecc */
  goto L_55aecc;
L_55afab: ; /* ADD EBX,ECX */
  r_EBX = (uint32_t)(r_EBX + r_ECX);
  /* JMP 0x0055aecc */
  goto L_55aecc;
L_55afb2: ; /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055afd4 */
  if (r_ZF) goto L_55afd4;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055afde */
  if (r_ZF) goto L_55afde;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055afcb */
  if (r_ZF) goto L_55afcb;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x0055aea6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55aea6;
  /* MOV byte ptr [EBP + 0x14],0x41 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x41u;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055b0dc */
  goto L_55b0dc;
L_55afcb: ; /* MOV byte ptr [EBP + 0x14],0x61 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x61u;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055b0dc */
  goto L_55b0dc;
L_55afd4: ; /* MOV dword ptr [0x0061d608],0x1 */
  W32(0x61d608u, 0x1u);
L_55afde: ; /* MOV byte ptr [EBP + 0x14],0x64 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x64u;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055b0dc */
  goto L_55b0dc;
L_55afe7: ; /* SUB EAX,0x68 */
  r_EAX = (uint32_t)(r_EAX - 0x68u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055b0c3 */
  if (r_ZF) goto L_55b0c3;
  /* SUB EAX,0x5 */
  r_EAX = (uint32_t)(r_EAX - 0x5u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055b0a8 */
  if (r_ZF) goto L_55b0a8;
  /* SUB EAX,0x6 */
  r_EAX = (uint32_t)(r_EAX - 0x6u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055b08d */
  if (r_ZF) goto L_55b08d;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055b02e */
  if (r_ZF) goto L_55b02e;
  /* SUB EAX,0x5 */
  r_EAX = (uint32_t)(r_EAX - 0x5u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0055aea6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55aea6;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055b025 */
  if (r_ZF) goto L_55b025;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0055aea6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55aea6;
  /* MOV byte ptr [EBP + 0x14],0x59 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x59u;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055b0dc */
  goto L_55b0dc;
L_55b025: ; /* MOV byte ptr [EBP + 0x14],0x79 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x79u;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055b0dc */
  goto L_55b0dc;
L_55b02e: ; /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP dword ptr [EAX + 0x8],0xb */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0xbu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xbu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JG 0x0055b042 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55b042;
  /* MOV EAX,dword ptr [EAX + 0x98] */
  u6800_4 = (uint32_t)(r_EAX + 0x98u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* JMP 0x0055b048 */
  goto L_55b048;
L_55b042: ; /* MOV EAX,dword ptr [EAX + 0x9c] */
  u6800_4 = (uint32_t)(r_EAX + 0x9cu);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
L_55b048: ; /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0055b085 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55b085;
L_55b04c: ; /* CMP dword ptr [EDI],0x0 */
  u17200_4 = M32(r_EDI);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x0055b085 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55b085;
  /* MOV CL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EBX,dword ptr [0x005a9770] */
  r_EBX = M32(0x5a9770u);
  /* MOVZX EDX,CL */
  r_EDX = (uint32_t)((uint8_t)r_ECX);
  /* TEST byte ptr [EBX + EDX*0x2 + 0x1],0x80 */
  u7100_4 = (uint32_t)(0x1u + r_EBX);
  u7200_4 = (uint32_t)(r_EDX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055b071 */
  if (r_ZF) goto L_55b071;
  /* CMP dword ptr [EDI],0x1 */
  u17200_4 = M32(r_EDI);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x0055b071 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55b071;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV byte ptr [EDX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EDX, ua100_1);
  /* INC dword ptr [ESI] */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ESI, ua300_4);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* DEC dword ptr [EDI] */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(r_EDI, ua300_4);
L_55b071: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* MOV DL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ECX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_ECX, ua100_1);
  /* INC dword ptr [ESI] */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ESI, ua300_4);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* DEC dword ptr [EDI] */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(r_EDI, ua300_4);
  /* DEC dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  /* CMP dword ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0055b04c */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55b04c;
L_55b085: ; /* MOV EBX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* JMP 0x0055aecc */
  goto L_55aecc;
L_55b08d: ; /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055b098 */
  if (r_ZF) goto L_55b098;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055b0a2 */
  if (r_ZF) goto L_55b0a2;
  /* JMP 0x0055aea6 */
  goto L_55aea6;
L_55b098: ; /* MOV dword ptr [0x0061d608],0x1 */
  W32(0x61d608u, 0x1u);
L_55b0a2: ; /* MOV byte ptr [EBP + 0x14],0x53 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x53u;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055b0dc */
  goto L_55b0dc;
L_55b0a8: ; /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055b0b3 */
  if (r_ZF) goto L_55b0b3;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055b0bd */
  if (r_ZF) goto L_55b0bd;
  /* JMP 0x0055aea6 */
  goto L_55aea6;
L_55b0b3: ; /* MOV dword ptr [0x0061d608],0x1 */
  W32(0x61d608u, 0x1u);
L_55b0bd: ; /* MOV byte ptr [EBP + 0x14],0x4d */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x4du;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055b0dc */
  goto L_55b0dc;
L_55b0c3: ; /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055b0ce */
  if (r_ZF) goto L_55b0ce;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055b0d8 */
  if (r_ZF) goto L_55b0d8;
  /* JMP 0x0055aea6 */
  goto L_55aea6;
L_55b0ce: ; /* MOV dword ptr [0x0061d608],0x1 */
  W32(0x61d608u, 0x1u);
L_55b0d8: ; /* MOV byte ptr [EBP + 0x14],0x49 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua100_1 = 0x49u;
  W8(u6600_4, ua100_1);
L_55b0dc: ; /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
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
  /* CALL 0x0055a954 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b0ecu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55a954(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* JMP 0x0055b085 */
  goto L_55b085;
}

void f_55b0f1(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u4b700_2 = 0; uint32_t u5ef00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint16_t u73500_2 = 0; uint16_t u73600_2 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55b0f1u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x80 */
  r_ESP = (uint32_t)(r_ESP - 0x80u);
  /* CMP dword ptr [EBP + 0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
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
  /* JNZ 0x0055b1b7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b1b7;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* LEA EAX,[EBP + -0x80] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff80u);
  r_EAX = u6600_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x80 */
  u84f00_4 = 0x80u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDI,[EBP + -0x80] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff80u);
  r_EDI = u6600_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055ce0a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b124u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55ce0a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055b17a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b17a;
  /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b133u);
  { uint32_t t_ = u5ef00_4; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,0x7a */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7au);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b196 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b196;
  /* PUSH EBX */
  u41500_4 = r_EBX;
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
  /* CALL 0x0055ce0a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b146u);
  { cpu->ESP = r_ESP; f_55ce0a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055b196 */
  if (r_ZF) goto L_55b196;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b155u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055b196 */
  if (r_ZF) goto L_55b196;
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
  /* MOV dword ptr [EBP + 0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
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
  /* CALL 0x0055ce0a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b171u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55ce0a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055b18f */
  if (r_ZF) goto L_55b18f;
L_55b17a: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b180u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV ECX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
  /* JNZ 0x0055b19e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b19e;
  /* CMP dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055b196 */
  if (r_ZF) goto L_55b196;
L_55b18f: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b195u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55b196: ; /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
L_55b199: ; /* POP EDI */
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
L_55b19e: ; /* PUSH ESI */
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
  /* CALL 0x0054e3a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b1a6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54e3a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055b222 */
  if (r_ZF) goto L_55b222;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b1b4u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055b222 */
  goto L_55b222;
L_55b1b7: ; /* CMP dword ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b196 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b196;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ESI,0x61d508 */
  r_ESI = 0x61d508u;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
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
  /* CALL 0x0055ccf7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b1d2u);
  { cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55ccf7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055b196 */
  if (r_ZF) goto L_55b196;
  /* MOV EDI,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* AND byte ptr [EDI],0x0 */
  ua100_1 = M8(r_EDI);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_EDI, ua100_1);
L_55b1df: ; /* CMP dword ptr [0x005a997c],0x1 */
  u61b00_4 = M32(0x5a997cu);
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV BL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JLE 0x0055b1f9 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55b1f9;
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501eb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b1f5u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501eb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055b208 */
  goto L_55b208;
L_55b1f9: ; /* MOV ECX,dword ptr [0x005a9770] */
  r_ECX = M32(0x5a9770u);
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* MOV AL,byte ptr [ECX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX & 0x4u);
L_55b208: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055b222 */
  if (r_ZF) goto L_55b222;
  /* MOV AL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV CL,0xa */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(0xau) << 0));
  /* IMUL CL */
  u73500_2 = (uint16_t)(int16_t)(int8_t)((uint8_t)r_EAX);
  u73600_2 = (uint16_t)(int16_t)(int8_t)((uint8_t)r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(u73500_2 * u73600_2)) << 0));
  /* ADD AL,BL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + ((uint8_t)r_EBX))) << 0));
  /* SUB AL,0x30 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - 0x30u)) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* CMP ESI,0x61d510 */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x61d510u);
  u61700_4 = (uint32_t)(u61500_4 - 0x61d510u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x0055b1df */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55b1df;
L_55b222: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x0055b199 */
  goto L_55b199;
}

void f_55b22f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55b22fu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* CMP dword ptr [EBP + 0x10],0xa */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b244 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b244;
  /* CMP dword ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x0055b244 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55b244;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055b249 */
  goto L_55b249;
L_55b244: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55b249: ; /* PUSH dword ptr [EBP + 0xc] */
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
  /* CALL 0x0055b25c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b254u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_55b25c(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55b25c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint64_t u6ac00_8 = 0; uint64_t u6ad00_8 = 0; uint64_t u6ae00_8 = 0; uint64_t u6af00_8 = 0; uint64_t u6b100_8 = 0; uint64_t u6b300_8 = 0; uint64_t u6b600_8 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55b25cu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* CMP dword ptr [EBP + 0x14],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x0055b276 */
  if (r_ZF) goto L_55b276;
  /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV byte ptr [ECX],0x2d */
  ua100_1 = 0x2du;
  W8(r_ECX, ua100_1);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* NEG ESI */
  r_ESI = (uint32_t)(-r_ESI);
  /* JMP 0x0055b279 */
  goto L_55b279;
L_55b276: ; /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
L_55b279: ; /* MOV EDI,ECX */
  r_EDI = r_ECX;
L_55b27b: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* DIV dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u6ac00_8 = (uint64_t)u17200_4;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b600_8 = (uint64_t)((uint64_t)u6b100_8 % (uint64_t)u6ac00_8);
  r_EDX = (uint32_t)(u6b600_8);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* DIV dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u6ac00_8 = (uint64_t)u17200_4;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b300_8 = (uint64_t)((uint64_t)u6b100_8 / (uint64_t)u6ac00_8);
  r_EAX = (uint32_t)(u6b300_8);
  u6b600_8 = (uint64_t)((uint64_t)u6b100_8 % (uint64_t)u6ac00_8);
  r_EDX = (uint32_t)(u6b600_8);
  /* CMP EBX,0x9 */
  u61b00_4 = r_EBX;
  r_CF = (uint8_t)(u61b00_4 < 0x9u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x9u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* JBE 0x0055b297 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55b297;
  /* ADD BL,0x57 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) + 0x57u)) << 0));
  /* JMP 0x0055b29a */
  goto L_55b29a;
L_55b297: ; /* ADD BL,0x30 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) + 0x30u)) << 0));
L_55b29a: ; /* MOV byte ptr [ECX],BL */
  ua100_1 = ((uint8_t)r_EBX);
  W8(r_ECX, ua100_1);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* TEST ESI,ESI */
  r_CF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JA 0x0055b27b */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55b27b;
  /* AND byte ptr [ECX],0x0 */
  ua100_1 = M8(r_ECX);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_ECX, ua100_1);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
L_55b2a5: ; /* MOV DL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ECX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_ECX, ua100_1);
  /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EDI < u62d00_4);
  /* JC 0x0055b2a5 */
  if (r_CF) goto L_55b2a5;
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

void f_55b2b8(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55b2b8u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP dword ptr [EBP + 0x10],0xa */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b2cb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b2cb;
  /* CMP dword ptr [EBP + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EAX);
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  /* JGE 0x0055b2cb */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55b2cb;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_55b2cb: ; /* PUSH EAX */
  u41500_4 = r_EAX;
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b25c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b2dau);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_55b25c(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55b2fd(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55b2fdu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP dword ptr [EBP + 0x14],0xa */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b317 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b317;
  /* CMP dword ptr [EBP + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EAX);
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JG 0x0055b317 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55b317;
  /* JL 0x0055b314 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55b314;
  /* CMP dword ptr [EBP + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_EAX);
  /* JNC 0x0055b317 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55b317;
L_55b314: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_55b317: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b32e */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b329u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_55b32e(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}
