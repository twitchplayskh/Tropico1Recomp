#include "lifted.h"

void f_55b32e(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint32_t u48100_4 = 0; uint32_t u48500_4 = 0; uint8_t u48600_1 = 0; uint8_t u48800_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55b32eu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* CMP dword ptr [EBP + 0x18],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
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
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x0055b350 */
  if (r_ZF) goto L_55b350;
  /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV EDI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV byte ptr [ESI],0x2d */
  ua100_1 = 0x2du;
  W8(r_ESI, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* NEG EBX */
  r_CF = (uint8_t)(r_EBX != 0x0u);
  r_EBX = (uint32_t)(-r_EBX);
  /* ADC EDI,0x0 */
  u48100_4 = (uint32_t)r_CF;
  u48500_4 = (uint32_t)(r_EDI + 0x0u);
  r_EDI = (uint32_t)(u48500_4 + u48100_4);
  /* NEG EDI */
  r_EDI = (uint32_t)(-r_EDI);
  /* JMP 0x0055b356 */
  goto L_55b356;
L_55b350: ; /* MOV EDI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
L_55b356: ; /* MOV dword ptr [EBP + 0x10],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_55b359: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557ba0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b366u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_557ba0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + 0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557b30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b376u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_557b30(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x9 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x9u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x9u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* JBE 0x0055b386 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55b386;
  /* ADD AL,0x57 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + 0x57u)) << 0));
  /* JMP 0x0055b388 */
  goto L_55b388;
L_55b386: ; /* ADD AL,0x30 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + 0x30u)) << 0));
L_55b388: ; /* MOV byte ptr [ESI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ESI, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* TEST EDI,EDI */
  r_CF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JA 0x0055b359 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55b359;
  /* JC 0x0055b395 */
  if (r_CF) goto L_55b395;
  /* TEST EBX,EBX */
  r_CF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JA 0x0055b359 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55b359;
L_55b395: ; /* AND byte ptr [ESI],0x0 */
  ua100_1 = M8(r_ESI);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_ESI, ua100_1);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
L_55b399: ; /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV DL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_ESI, ua100_1);
  /* MOV byte ptr [EAX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EAX, ua100_1);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* MOV dword ptr [EBP + 0x10],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JC 0x0055b399 */
  if (r_CF) goto L_55b399;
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
  /* RET 0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55b3b4(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55b3b4u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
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
  W32(r_ESP, 0x55b3cau);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_55b32e(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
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

void f_55b3d0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u48c00_1 = 0; uint32_t u48c00_4 = 0; uint8_t u49000_1 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua5e00_1 = 0;
  PROF_ENTER(0x55b3d0u);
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EDI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* LEA EAX,[0x61d484] */
  r_EAX = 0x61d484u;
  /* CMP dword ptr [EAX + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b423 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b423;
  /* MOV AL,0xff */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(0xffu) << 0));
  /* MOV EDI,EDI */
  r_EDI = r_EDI;
L_55b3ec: ; /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x0055b41e */
  if (r_ZF) goto L_55b41e;
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* MOV AH,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)(u17000_1) << 8));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP AH,AL */
  u61e00_1 = ((uint8_t)(r_EAX >> 8));
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055b3ec */
  if (r_ZF) goto L_55b3ec;
  /* SUB AL,0x41 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - 0x41u)) << 0));
  /* CMP AL,0x1a */
  r_CF = (uint8_t)(((uint8_t)r_EAX) < 0x1au);
  /* SBB CL,CL */
  u48c00_1 = r_CF;
  u49000_1 = (uint8_t)(((uint8_t)r_ECX) - ((uint8_t)r_ECX));
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(u49000_1 - u48c00_1)) << 0));
  /* AND CL,0x20 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) & 0x20u)) << 0));
  /* ADD AL,CL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + ((uint8_t)r_ECX))) << 0));
  /* ADD AL,0x41 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + 0x41u)) << 0));
  /* XCHG AL,AH */
  ua5e00_1 = ((uint8_t)r_EAX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(((uint8_t)(r_EAX >> 8))) << 0));
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)(ua5e00_1) << 8));
  /* SUB AL,0x41 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - 0x41u)) << 0));
  /* CMP AL,0x1a */
  r_CF = (uint8_t)(((uint8_t)r_EAX) < 0x1au);
  /* SBB CL,CL */
  u48c00_1 = r_CF;
  u49000_1 = (uint8_t)(((uint8_t)r_ECX) - ((uint8_t)r_ECX));
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(u49000_1 - u48c00_1)) << 0));
  /* AND CL,0x20 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) & 0x20u)) << 0));
  /* ADD AL,CL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + ((uint8_t)r_ECX))) << 0));
  /* ADD AL,0x41 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + 0x41u)) << 0));
  /* CMP AL,AH */
  u61e00_1 = ((uint8_t)r_EAX);
  r_CF = (uint8_t)(u61e00_1 < ((uint8_t)(r_EAX >> 8)));
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)(r_EAX >> 8)));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055b3ec */
  if (r_ZF) goto L_55b3ec;
  /* SBB AL,AL */
  u48c00_1 = r_CF;
  r_CF = (uint8_t)(((uint8_t)r_EAX) < ((uint8_t)r_EAX));
  u49000_1 = (uint8_t)(((uint8_t)r_EAX) - ((uint8_t)r_EAX));
  u49100_1 = (uint8_t)(u49000_1 < u48c00_1);
  r_CF = (uint8_t)(r_CF | u49100_1);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(u49000_1 - u48c00_1)) << 0));
  /* SBB AL,0xff */
  u48c00_1 = r_CF;
  u49000_1 = (uint8_t)(((uint8_t)r_EAX) - 0xffu);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(u49000_1 - u48c00_1)) << 0));
L_55b41e: ; /* MOVSX EAX,AL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* JMP 0x0055b49b */
  goto L_55b49b;
L_55b423: ; /* INC.LOCK dword ptr [0x0061ed94] */
  W32(0x61ed94u, (uint32_t)(M32(0x61ed94u) + 0x1u));
  /* CMP dword ptr [0x0061ed84],0x0 */
  u61b00_4 = M32(0x61ed84u);
  r_OF = SBORROW32(u61b00_4, 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0055b437 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55b437;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055b44c */
  goto L_55b44c;
L_55b437: ; /* DEC.LOCK dword ptr [0x0061ed94] */
  W32(0x61ed94u, (uint32_t)(M32(0x61ed94u) - 0x1u));
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b445u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551a42(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESP],0x1 */
  ua300_4 = 0x1u;
  W32(r_ESP, ua300_4);
L_55b44c: ; /* MOV EAX,0xff */
  r_EAX = 0xffu;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* NOP */
L_55b454: ; /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x0055b47f */
  if (r_ZF) goto L_55b47f;
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* MOV BL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP AL,BL */
  u61e00_1 = ((uint8_t)r_EAX);
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055b454 */
  if (r_ZF) goto L_55b454;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557e79 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b469u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_557e79(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* CALL 0x00557e79 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b473u);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_557e79(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* CMP BL,AL */
  u61e00_1 = ((uint8_t)r_EBX);
  r_CF = (uint8_t)(u61e00_1 < ((uint8_t)r_EAX));
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055b454 */
  if (r_ZF) goto L_55b454;
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  r_CF = (uint8_t)(r_EAX < r_EAX);
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  u49100_1 = (uint8_t)(u49000_4 < u48c00_4);
  r_CF = (uint8_t)(r_CF | u49100_1);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* SBB EAX,-0x1 */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - 0xffffffffu);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
L_55b47f: ; /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* OR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX | r_EAX);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0055b48f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b48f;
  /* DEC.LOCK dword ptr [0x0061ed94] */
  W32(0x61ed94u, (uint32_t)(M32(0x61ed94u) - 0x1u));
  /* JMP 0x0055b499 */
  goto L_55b499;
L_55b48f: ; /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b496u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
L_55b499: ; /* MOV EAX,EBX */
  r_EAX = r_EBX;
L_55b49b: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55b4a0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x55b4a0u);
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* OR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX | r_ECX);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0055b59a */
  if (r_ZF) goto L_55b59a;
  /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EDI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* LEA EAX,[0x61d484] */
  r_EAX = 0x61d484u;
  /* CMP dword ptr [EAX + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b511 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b511;
  /* MOV BH,0x41 */
  r_EBX = (uint32_t)((r_EBX & 0xffff00ffu) | ((uint32_t)(0x41u) << 8));
  /* MOV BL,0x5a */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(0x5au) << 0));
  /* MOV DH,0x20 */
  r_EDX = (uint32_t)((r_EDX & 0xffff00ffu) | ((uint32_t)(0x20u) << 8));
  /* LEA ECX,[ECX] */
  r_ECX = r_ECX;
L_55b4cc: ; /* MOV AH,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)(u17000_1) << 8));
  /* OR AH,AH */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EAX >> 8)) | ((uint8_t)(r_EAX >> 8)))) << 8));
  r_ZF = (uint8_t)(((uint8_t)(r_EAX >> 8)) == 0x0u);
  /* MOV AL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JZ 0x0055b4f5 */
  if (r_ZF) goto L_55b4f5;
  /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x0055b4f5 */
  if (r_ZF) goto L_55b4f5;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP AH,BH */
  u61e00_1 = ((uint8_t)(r_EAX >> 8));
  r_CF = (uint8_t)(u61e00_1 < ((uint8_t)(r_EBX >> 8)));
  /* JC 0x0055b4e4 */
  if (r_CF) goto L_55b4e4;
  /* CMP AH,BL */
  u61e00_1 = ((uint8_t)(r_EAX >> 8));
  r_CF = (uint8_t)(u61e00_1 < ((uint8_t)r_EBX));
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JA 0x0055b4e4 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55b4e4;
  /* ADD AH,DH */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EAX >> 8)) + ((uint8_t)(r_EDX >> 8)))) << 8));
L_55b4e4: ; /* CMP AL,BH */
  u61e00_1 = ((uint8_t)r_EAX);
  r_CF = (uint8_t)(u61e00_1 < ((uint8_t)(r_EBX >> 8)));
  /* JC 0x0055b4ee */
  if (r_CF) goto L_55b4ee;
  /* CMP AL,BL */
  u61e00_1 = ((uint8_t)r_EAX);
  r_CF = (uint8_t)(u61e00_1 < ((uint8_t)r_EBX));
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JA 0x0055b4ee */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55b4ee;
  /* ADD AL,DH */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + ((uint8_t)(r_EDX >> 8)))) << 0));
L_55b4ee: ; /* CMP AH,AL */
  u61e00_1 = ((uint8_t)(r_EAX >> 8));
  r_CF = (uint8_t)(u61e00_1 < ((uint8_t)r_EAX));
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x0055b4ff */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b4ff;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x0055b4cc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b4cc;
L_55b4f5: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP AH,AL */
  u61e00_1 = ((uint8_t)(r_EAX >> 8));
  r_CF = (uint8_t)(u61e00_1 < ((uint8_t)r_EAX));
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055b59a */
  if (r_ZF) goto L_55b59a;
L_55b4ff: ; /* MOV ECX,0xffffffff */
  r_ECX = 0xffffffffu;
  /* JC 0x0055b59a */
  if (r_CF) goto L_55b59a;
  /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
  /* JMP 0x0055b59a */
  goto L_55b59a;
L_55b511: ; /* INC.LOCK dword ptr [0x0061ed94] */
  W32(0x61ed94u, (uint32_t)(M32(0x61ed94u) + 0x1u));
  /* CMP dword ptr [0x0061ed84],0x0 */
  u61b00_4 = M32(0x61ed84u);
  r_OF = SBORROW32(u61b00_4, 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0055b525 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55b525;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055b53e */
  goto L_55b53e;
L_55b525: ; /* DEC.LOCK dword ptr [0x0061ed94] */
  W32(0x61ed94u, (uint32_t)(M32(0x61ed94u) - 0x1u));
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b535u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESP],0x1 */
  ua300_4 = 0x1u;
  W32(r_ESP, ua300_4);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
L_55b53e: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV EDI,EDI */
  r_EDI = r_EDI;
L_55b544: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* OR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX | r_EAX);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* MOV BL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JZ 0x0055b56f */
  if (r_ZF) goto L_55b56f;
  /* OR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX | r_EBX);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JZ 0x0055b56f */
  if (r_ZF) goto L_55b56f;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557e79 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b55au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_557e79(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* CALL 0x00557e79 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b564u);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_557e79(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055b575 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b575;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x0055b544 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b544;
L_55b56f: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055b57e */
  if (r_ZF) goto L_55b57e;
L_55b575: ; /* MOV ECX,0xffffffff */
  r_ECX = 0xffffffffu;
  /* JC 0x0055b57e */
  if (r_CF) goto L_55b57e;
  /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
L_55b57e: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* OR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX | r_EAX);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0055b58c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b58c;
  /* DEC.LOCK dword ptr [0x0061ed94] */
  W32(0x61ed94u, (uint32_t)(M32(0x61ed94u) - 0x1u));
  /* JMP 0x0055b59a */
  goto L_55b59a;
L_55b58c: ; /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b595u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
L_55b59a: ; /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55b5a1(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0;
  PROF_ENTER(0x55b5a1u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55b5a4(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55b5a4u);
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
  /* MOV ESI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP ESI,0x4 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055b6da */
  if (r_ZF) goto L_55b6da;
  /* CMP ESI,0x3 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055b6da */
  if (r_ZF) goto L_55b6da;
  /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* CMP EBX,0x2 */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055b672 */
  if (r_ZF) goto L_55b672;
  /* CMP EBX,0x15 */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x15u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055b672 */
  if (r_ZF) goto L_55b672;
  /* CMP EBX,0x16 */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x16u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055b672 */
  if (r_ZF) goto L_55b672;
  /* CMP EBX,0xf */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xfu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055b672 */
  if (r_ZF) goto L_55b672;
  /* CMP EBX,0x8 */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055b5f9 */
  if (r_ZF) goto L_55b5f9;
  /* CMP EBX,0x4 */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055b5f9 */
  if (r_ZF) goto L_55b5f9;
  /* CMP EBX,0xb */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xbu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b6da */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b6da;
L_55b5f9: ; /* CALL 0x005524e2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b5feu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5524e2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EDI,0x5a9ec8 */
  r_EDI = 0x5a9ec8u;
  /* CMP dword ptr [ESI + 0x50],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x50u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055b631 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b631;
  /* PUSH dword ptr [0x005a9f48] */
  u41500_4 = M32(0x5a9f48u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b615u);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [ESI + 0x50],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x50u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JZ 0x0055b6da */
  if (r_ZF) goto L_55b6da;
  /* PUSH dword ptr [0x005a9f48] */
  u41500_4 = M32(0x5a9f48u);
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
  /* CALL 0x00550750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b62eu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_550750(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
L_55b631: ; /* PUSH dword ptr [ESI + 0x50] */
  u6600_4 = (uint32_t)(r_ESI + 0x50u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b90a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b63au);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b90a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x0055b6da */
  if (r_ZF) goto L_55b6da;
  /* MOV EDI,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
L_55b647: ; /* CMP dword ptr [EAX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055b722 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b722;
  /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [0x005a9f4c] */
  r_ECX = M32(0x5a9f4cu);
  /* MOV EDX,dword ptr [ESI + 0x50] */
  u6600_4 = (uint32_t)(r_ESI + 0x50u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* ADD EAX,0xc */
  r_EAX = (uint32_t)(r_EAX + 0xcu);
  /* LEA ECX,[ECX + ECX*0x2] */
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
  /* JNC 0x0055b722 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55b722;
  /* JMP 0x0055b647 */
  goto L_55b647;
L_55b672: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b67bu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EBX,0x2 */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x0055b686 */
  if (r_ZF) goto L_55b686;
  /* CMP EBX,0x15 */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x15u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b6a5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b6a5;
L_55b686: ; /* CMP dword ptr [0x0061d524],0x0 */
  u61b00_4 = M32(0x61d524u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b6a5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b6a5;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x55b726 */
  u84f00_4 = 0x55b726u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL dword ptr [0x0061f560] */
  u5ef00_4 = M32(0x61f560u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b69bu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055b6c4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b6c4;
  /* MOV dword ptr [0x0061d524],EDI */
  W32(0x61d524u, r_EDI);
L_55b6a5: ; /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JZ 0x0055b709 */
  if (r_ZF) goto L_55b709;
  /* SUB EBX,0xd */
  r_EBX = (uint32_t)(r_EBX - 0xdu);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JZ 0x0055b6fb */
  if (r_ZF) goto L_55b6fb;
  /* SUB EBX,0x6 */
  r_EBX = (uint32_t)(r_EBX - 0x6u);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JZ 0x0055b6ed */
  if (r_ZF) goto L_55b6ed;
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JNZ 0x0055b717 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b717;
  /* MOV EDI,dword ptr [0x0061d51c] */
  r_EDI = M32(0x61d51cu);
  /* MOV dword ptr [0x0061d51c],ESI */
  W32(0x61d51cu, r_ESI);
  /* JMP 0x0055b71a */
  goto L_55b71a;
L_55b6c4: ; /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b6cau);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b6d1u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EAX],ESI */
  ua300_4 = r_ESI;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b6d9u);
  { cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55b6da: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b6dfu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x16 */
  ua300_4 = 0x16u;
  W32(r_EAX, ua300_4);
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
L_55b6e8: ; /* POP EDI */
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
L_55b6ed: ; /* MOV EDI,dword ptr [0x0061d518] */
  r_EDI = M32(0x61d518u);
  /* MOV dword ptr [0x0061d518],ESI */
  W32(0x61d518u, r_ESI);
  /* JMP 0x0055b71a */
  goto L_55b71a;
L_55b6fb: ; /* MOV EDI,dword ptr [0x0061d520] */
  r_EDI = M32(0x61d520u);
  /* MOV dword ptr [0x0061d520],ESI */
  W32(0x61d520u, r_ESI);
  /* JMP 0x0055b71a */
  goto L_55b71a;
L_55b709: ; /* MOV EDI,dword ptr [0x0061d514] */
  r_EDI = M32(0x61d514u);
  /* MOV dword ptr [0x0061d514],ESI */
  W32(0x61d514u, r_ESI);
  /* JMP 0x0055b71a */
  goto L_55b71a;
L_55b717: ; /* MOV EDI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
L_55b71a: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b721u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55b722: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* JMP 0x0055b6e8 */
  goto L_55b6e8;
}

void f_55b726(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55b726u);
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b732u);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_551a42(cpu); r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESP + 0x14],0x0 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x0055b749 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b749;
  /* MOV ESI,dword ptr [0x0061d514] */
  r_ESI = M32(0x61d514u);
  /* MOV EAX,0x61d514 */
  r_EAX = 0x61d514u;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055b756 */
  goto L_55b756;
L_55b749: ; /* MOV ESI,dword ptr [0x0061d518] */
  r_ESI = M32(0x61d518u);
  /* MOV EAX,0x61d518 */
  r_EAX = 0x61d518u;
  /* PUSH 0x15 */
  u84b00_4 = 0x15u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_55b756: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* JNZ 0x0055b766 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b766;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b761u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x0055b782 */
  goto L_55b782;
L_55b766: ; /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055b779 */
  if (r_ZF) goto L_55b779;
  /* AND dword ptr [EAX],0x0 */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_EAX, ua300_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b773u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b776u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* JMP 0x0055b77f */
  goto L_55b77f;
L_55b779: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b77fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
L_55b77f: ; /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
L_55b782: ; /* POP EDI */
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55b788(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x55b788u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x0055b803 */
  if (r_ZF) goto L_55b803;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055b7e6 */
  if (r_ZF) goto L_55b7e6;
  /* SUB EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX - 0x4u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055b7e6 */
  if (r_ZF) goto L_55b7e6;
  /* SUB EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX - 0x3u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055b7e6 */
  if (r_ZF) goto L_55b7e6;
  /* SUB EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX - 0x4u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055b7d9 */
  if (r_ZF) goto L_55b7d9;
  /* SUB EAX,0x6 */
  r_EAX = (uint32_t)(r_EAX - 0x6u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055b7cc */
  if (r_ZF) goto L_55b7cc;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055b7bf */
  if (r_ZF) goto L_55b7bf;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x0055b905 */
  goto L_55b905;
L_55b7bf: ; /* MOV EBX,dword ptr [0x0061d51c] */
  r_EBX = M32(0x61d51cu);
  /* MOV EDI,0x61d51c */
  r_EDI = 0x61d51cu;
  /* JMP 0x0055b80e */
  goto L_55b80e;
L_55b7cc: ; /* MOV EBX,dword ptr [0x0061d518] */
  r_EBX = M32(0x61d518u);
  /* MOV EDI,0x61d518 */
  r_EDI = 0x61d518u;
  /* JMP 0x0055b80e */
  goto L_55b80e;
L_55b7d9: ; /* MOV EBX,dword ptr [0x0061d520] */
  r_EBX = M32(0x61d520u);
  /* MOV EDI,0x61d520 */
  r_EDI = 0x61d520u;
  /* JMP 0x0055b80e */
  goto L_55b80e;
L_55b7e6: ; /* CALL 0x005524e2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b7ebu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_5524e2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* CALL 0x0055b90a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b7f8u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b90a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* ADD EDI,0x8 */
  r_EDI = (uint32_t)(r_EDI + 0x8u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV EBX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EBX = u17200_4;
  /* JMP 0x0055b820 */
  goto L_55b820;
L_55b803: ; /* MOV EBX,dword ptr [0x0061d514] */
  r_EBX = M32(0x61d514u);
  /* MOV EDI,0x61d514 */
  r_EDI = 0x61d514u;
L_55b80e: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b81cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55b820: ; /* CMP EBX,0x1 */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b83b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b83b;
  /* CMP dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055b903 */
  if (r_ZF) goto L_55b903;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b835u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055b903 */
  goto L_55b903;
L_55b83b: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EBX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055b855 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b855;
  /* CMP dword ptr [EBP + -0x4],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055b84e */
  if (r_ZF) goto L_55b84e;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b84du);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55b84e: ; /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e9db */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b855u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e9db(cpu);  }
L_55b855: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x8 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055b867 */
  if (r_ZF) goto L_55b867;
  /* CMP EAX,0xb */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xbu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055b867 */
  if (r_ZF) goto L_55b867;
  /* CMP EAX,0x4 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b882 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b882;
L_55b867: ; /* MOV EDX,dword ptr [ESI + 0x54] */
  u6600_4 = (uint32_t)(r_ESI + 0x54u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* CMP EAX,0x8 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x8],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x54],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x54u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x0055b8be */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b8be;
  /* MOV EDX,dword ptr [ESI + 0x58] */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [ESI + 0x58],0x8c */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  ua300_4 = 0x8cu;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0xc],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
L_55b882: ; /* CMP EAX,0x8 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b8be */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b8be;
  /* MOV ECX,dword ptr [0x005a9f40] */
  r_ECX = M32(0x5a9f40u);
  /* MOV EAX,[0x005a9f44] */
  r_EAX = M32(0x5a9f44u);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x0055b8c0 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55b8c0;
  /* LEA EAX,[ECX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
L_55b89e: ; /* MOV EDX,dword ptr [ESI + 0x50] */
  u6600_4 = (uint32_t)(r_ESI + 0x50u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* ADD EAX,0xc */
  r_EAX = (uint32_t)(r_EAX + 0xcu);
  /* AND dword ptr [EDX + EAX*0x1 + -0x4],0x0 */
  u7100_4 = (uint32_t)(0xfffffffcu + r_EDX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = M32(u7400_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u7400_4, ua300_4);
  /* MOV EDX,dword ptr [0x005a9f40] */
  r_EDX = M32(0x5a9f40u);
  /* MOV EDI,dword ptr [0x005a9f44] */
  r_EDI = M32(0x5a9f44u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* ADD EDI,EDX */
  r_EDI = (uint32_t)(r_EDI + r_EDX);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0055b89e */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55b89e;
  /* JMP 0x0055b8c0 */
  goto L_55b8c0;
L_55b8be: ; /* MOV dword ptr [EDI],ECX */
  ua300_4 = r_ECX;
  W32(r_EDI, ua300_4);
L_55b8c0: ; /* CMP dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055b8ce */
  if (r_ZF) goto L_55b8ce;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b8cdu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55b8ce: ; /* CMP dword ptr [EBP + 0x8],0x8 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b8df */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b8df;
  /* PUSH dword ptr [ESI + 0x58] */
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
  W32(r_ESP, 0x55b8dbu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055b8f1 */
  goto L_55b8f1;
L_55b8df: ; /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EBX */
  u5ef00_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b8e4u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EBP + 0x8],0xb */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xbu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x0055b8f1 */
  if (r_ZF) goto L_55b8f1;
  /* CMP dword ptr [EBP + 0x8],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055b903 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b903;
L_55b8f1: ; /* MOV EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP dword ptr [EBP + 0x8],0x8 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [ESI + 0x54],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x54u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x0055b903 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b903;
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ESI + 0x58],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55b903: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55b905: ; /* POP EDI */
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

void f_55b90a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x55b90au);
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
  /* CMP dword ptr [EDX + 0x4],ESI */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* JZ 0x0055b933 */
  if (r_ZF) goto L_55b933;
  /* LEA EDI,[ECX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDI = u6c00_4;
  /* LEA EDI,[EDX + EDI*0x4] */
  u6a00_4 = (uint32_t)(r_EDI * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EDI = u6c00_4;
L_55b927: ; /* ADD EAX,0xc */
  r_EAX = (uint32_t)(r_EAX + 0xcu);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JNC 0x0055b933 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55b933;
  /* CMP dword ptr [EAX + 0x4],ESI */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055b927 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b927;
L_55b933: ; /* LEA ECX,[ECX + ECX*0x2] */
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
  /* JNC 0x0055b942 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55b942;
  /* CMP dword ptr [EAX + 0x4],ESI */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055b944 */
  if (r_ZF) goto L_55b944;
L_55b942: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55b944: ; /* POP EDI */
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

void f_55b959(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u12000_4 = 0; uint32_t u12100_4 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55b959u);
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
  /* PUSH 0x57f2f8 */
  u84f00_4 = 0x57f2f8u;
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
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP dword ptr [0x0061d528],EDI */
  u62400_4 = M32(0x61d528u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055b9cf */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55b9cf;
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x57f144 */
  u84f00_4 = 0x57f144u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ESI,0x100 */
  r_ESI = 0x100u;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f558] */
  u5ef00_4 = M32(0x61f558u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b9a1u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055b9ad */
  if (r_ZF) goto L_55b9ad;
  /* MOV dword ptr [0x0061d528],EBX */
  W32(0x61d528u, r_EBX);
  /* JMP 0x0055b9cf */
  goto L_55b9cf;
L_55b9ad: ; /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* CALL dword ptr [0x0061f55c] */
  u5ef00_4 = M32(0x61f55cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b9bdu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* MOV dword ptr [0x0061d528],0x2 */
  W32(0x61d528u, 0x2u);
L_55b9cf: ; /* CMP dword ptr [EBP + 0x14],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EDI);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JLE 0x0055b9e4 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55b9e4;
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
  /* CALL 0x0055bb7d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55b9dfu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55bb7d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + 0x14],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55b9e4: ; /* MOV EAX,[0x0061d528] */
  r_EAX = M32(0x61d528u);
  /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055ba0b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ba0b;
  /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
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
  /* CALL dword ptr [0x0061f55c] */
  u5ef00_4 = M32(0x61f55cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ba06u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x0055bae9 */
  goto L_55bae9;
L_55ba0b: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055bae7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bae7;
  /* CMP dword ptr [EBP + 0x20],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055ba21 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ba21;
  /* MOV EAX,[0x0061d49c] */
  r_EAX = M32(0x61d49cu);
  /* MOV dword ptr [EBP + 0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55ba21: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* MOV EAX,dword ptr [EBP + 0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0x24u);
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
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f580] */
  u5ef00_4 = M32(0x61f580u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ba3eu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* MOV dword ptr [EBP + -0x1c],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* MOV dword ptr [EBP + -0x4],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBX + EBX*0x1] */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_EAX = u6c00_4;
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* AND AL,0xfc */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfcu)) << 0));
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ba5bu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV EAX,ESP */
  r_EAX = r_ESP;
  /* MOV dword ptr [EBP + -0x24],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055ba7c */
  goto L_55ba7c;
L_55ba7c: ; /* CMP dword ptr [EBP + -0x24],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f580] */
  u5ef00_4 = M32(0x61f580u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ba96u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* CALL dword ptr [0x0061f558] */
  u5ef00_4 = M32(0x61f558u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55baacu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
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
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* TEST byte ptr [EBP + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xdu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055bafb */
  if (r_ZF) goto L_55bafb;
  /* CMP dword ptr [EBP + 0x1c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055bb76 */
  if (r_ZF) goto L_55bb76;
  /* CMP ESI,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_ESI, u63000_4);
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JG 0x0055bae7 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55bae7;
  /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* CALL dword ptr [0x0061f558] */
  u5ef00_4 = M32(0x61f558u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55badfu);
  { uint32_t t_ = u5ef00_4; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055bb76 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bb76;
L_55bae7: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55bae9: ; /* LEA ESP,[EBP + -0x38] */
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
L_55bafb: ; /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ESI + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* AND AL,0xfc */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfcu)) << 0));
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bb0fu);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV EBX,ESP */
  r_EBX = r_ESP;
  /* MOV dword ptr [EBP + -0x20],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055bb2f */
  goto L_55bb2f;
L_55bb2f: ; /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* CALL dword ptr [0x0061f558] */
  u5ef00_4 = M32(0x61f558u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bb47u);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* CMP dword ptr [EBP + 0x1c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x0055bb56 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bb56;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055bb5c */
  goto L_55bb5c;
L_55bb56: ; /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55bb5c: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x220 */
  u84f00_4 = 0x220u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f67c] */
  u5ef00_4 = M32(0x61f67cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bb6cu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
L_55bb76: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x0055bae9 */
  goto L_55bae9;
}

void f_55ba69(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55ba69u);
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

void f_55ba6d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55ba6du);
  /* MOV ESP,dword ptr [EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  r_ESP = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV dword ptr [EBP + -0x24],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* MOV EBX,dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* CMP dword ptr [EBP + -0x24],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f580] */
  u5ef00_4 = M32(0x61f580u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ba96u);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* CALL dword ptr [0x0061f558] */
  u5ef00_4 = M32(0x61f558u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55baacu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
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
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* TEST byte ptr [EBP + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xdu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055bafb */
  if (r_ZF) goto L_55bafb;
  /* CMP dword ptr [EBP + 0x1c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055bb76 */
  if (r_ZF) goto L_55bb76;
  /* CMP ESI,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_ESI, u63000_4);
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JG 0x0055bae7 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55bae7;
  /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* CALL dword ptr [0x0061f558] */
  u5ef00_4 = M32(0x61f558u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55badfu);
  { uint32_t t_ = u5ef00_4; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055bb76 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bb76;
L_55bae7: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55bae9: ; /* LEA ESP,[EBP + -0x38] */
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
L_55bafb: ; /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ESI + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* AND AL,0xfc */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfcu)) << 0));
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bb0fu);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV EBX,ESP */
  r_EBX = r_ESP;
  /* MOV dword ptr [EBP + -0x20],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055bb2f */
  goto L_55bb2f;
L_55bb2f: ; /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* CALL dword ptr [0x0061f558] */
  u5ef00_4 = M32(0x61f558u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bb47u);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* CMP dword ptr [EBP + 0x1c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x0055bb56 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bb56;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055bb5c */
  goto L_55bb5c;
L_55bb56: ; /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55bb5c: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x220 */
  u84f00_4 = 0x220u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f67c] */
  u5ef00_4 = M32(0x61f67cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bb6cu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
L_55bb76: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x0055bae9 */
  goto L_55bae9;
}

void f_55bb1d(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55bb1du);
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

void f_55bb21(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55bb21u);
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
  /* MOV ESI,dword ptr [EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* CALL dword ptr [0x0061f558] */
  u5ef00_4 = M32(0x61f558u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bb47u);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* CMP dword ptr [EBP + 0x1c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x0055bb56 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bb56;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055bb5c */
  goto L_55bb5c;
L_55bb56: ; /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55bb5c: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x220 */
  u84f00_4 = 0x220u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f67c] */
  u5ef00_4 = M32(0x61f67cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bb6cu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055bae7 */
  if (r_ZF) goto L_55bae7;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x0055bae9 */
  goto L_55bae9;
L_55bae7: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55bae9: ; /* LEA ESP,[EBP + -0x38] */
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

void f_55bb7d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55bb7du);
  /* MOV EDX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[EDX + -0x1] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffffu);
  r_ECX = u6600_4;
  /* JZ 0x0055bb9a */
  if (r_ZF) goto L_55bb9a;
L_55bb8d: ; /* CMP byte ptr [EAX],0x0 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055bb9a */
  if (r_ZF) goto L_55bb9a;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055bb8d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bb8d;
L_55bb9a: ; /* CMP byte ptr [EAX],0x0 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JNZ 0x0055bba5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bba5;
  /* SUB EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55bba5: ; /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55bba8(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x55bba8u);
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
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
  /* LEA ECX,[EDX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ECX = u6c00_4;
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_ECX < u62d00_4);
  /* JC 0x0055bbbe */
  if (r_CF) goto L_55bbbe;
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_ECX < u62d00_4);
  /* JNC 0x0055bbc1 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55bbc1;
L_55bbbe: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_55bbc1: ; /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [EDX],ECX */
  ua300_4 = r_ECX;
  W32(r_EDX, ua300_4);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55bbc9(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55bbc9u);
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
  /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bbddu);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bba8(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055bbfb */
  if (r_ZF) goto L_55bbfb;
  /* LEA EAX,[ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bbf1u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55bba8(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055bbfb */
  if (r_ZF) goto L_55bbfb;
  /* INC dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
L_55bbfb: ; /* LEA EAX,[ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bc09u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55bba8(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055bc13 */
  if (r_ZF) goto L_55bc13;
  /* INC dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
L_55bc13: ; /* LEA EAX,[ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bc21u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55bba8(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55bc27(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t u9b900_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x55bc27u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ESI = u17200_4;
  /* MOV EDI,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* ADD ESI,ESI */
  r_ESI = (uint32_t)(r_ESI + r_ESI);
  /* MOV dword ptr [EAX],ESI */
  ua300_4 = r_ESI;
  W32(r_EAX, ua300_4);
  /* LEA ESI,[EDI + EDI*0x1] */
  u6a00_4 = (uint32_t)(r_EDI * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ESI = u6c00_4;
  /* SHR ECX,0x1f */
  ua1b00_4 = (uint32_t)(0x1fu & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* MOV ECX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* MOV dword ptr [EAX + 0x4],ESI */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* SHR EDX,0x1f */
  ua1b00_4 = (uint32_t)(0x1fu & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1b00_4);
  /* SHL ECX,0x1 */
  r_ECX = SHL32(r_ECX, 0x1u);
  /* OR ECX,EDX */
  r_ECX = (uint32_t)(r_ECX | r_EDX);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [EAX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55bc55(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua1200_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x55bc55u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV ESI,EDX */
  r_ESI = r_EDX;
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* SHL ESI,0x1f */
  u9c000_4 = (uint32_t)(0x1fu & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* SHR ECX,0x1 */
  r_ECX = SHR32(r_ECX, 0x1u);
  /* OR ECX,ESI */
  r_ECX = (uint32_t)(r_ECX | r_ESI);
  /* MOV dword ptr [EAX + 0x4],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* SHL EDI,0x1f */
  u9c000_4 = (uint32_t)(0x1fu & 0x1fu);
  r_EDI = SHL32(r_EDI, u9c000_4);
  /* SHR ECX,0x1 */
  r_ECX = SHR32(r_ECX, 0x1u);
  /* SHR EDX,0x1 */
  r_EDX = SHR32(r_EDX, 0x1u);
  /* OR ECX,EDI */
  r_ECX = (uint32_t)(r_ECX | r_EDI);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [EAX + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55bc82(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u14300_4 = 0; uint32_t u14400_4 = 0; uint32_t u14500_4 = 0; uint32_t u14600_4 = 0; uint32_t u14800_4 = 0; uint32_t u16a00_4 = 0; uint32_t u16b00_4 = 0; uint32_t u16c00_4 = 0; uint32_t u16d00_4 = 0; uint32_t u16f00_4 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55bc82u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP - 0x10u);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CMP EAX,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0x4],0x404e */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x404eu;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBX],EDX */
  ua300_4 = r_EDX;
  W32(r_EBX, ua300_4);
  /* MOV dword ptr [EBX + 0x4],EDX */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBX + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JBE 0x0055bcf6 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55bcf6;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + 0x10],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55bca9: ; /* MOV ESI,EBX */
  r_ESI = r_EBX;
  /* LEA EDI,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EDI = u6600_4;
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x0055bc27 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bcb7u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bc27(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bc27 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bcbdu);
  { cpu->ESP = r_ESP; f_55bc27(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* CALL 0x0055bbc9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bcc7u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55bbc9(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bc27 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bccdu);
  { cpu->ESP = r_ESP; f_55bc27(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND dword ptr [EBP + -0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* AND dword ptr [EBP + -0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* MOVSX EAX,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EAX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* MOV dword ptr [EBP + -0x10],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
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
  /* CALL 0x0055bbc9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bce8u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55bbc9(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  /* INC dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* DEC dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* JNZ 0x0055bca9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bca9;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_55bcf6: ; /* CMP dword ptr [EBX + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055bd23 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bd23;
  /* MOV ECX,dword ptr [EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SHR EAX,0x10 */
  ua1b00_4 = (uint32_t)(0x10u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* MOV dword ptr [EBX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EAX = u17200_4;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* SHR ESI,0x10 */
  ua1b00_4 = (uint32_t)(0x10u & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1b00_4);
  /* SHL ECX,0x10 */
  u9c000_4 = (uint32_t)(0x10u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* SHL EAX,0x10 */
  u9c000_4 = (uint32_t)(0x10u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* ADD dword ptr [EBP + -0x4],0xfff0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0xfff0u);
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBX + 0x4],ESI */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBX],EAX */
  ua300_4 = r_EAX;
  W32(r_EBX, ua300_4);
  /* JMP 0x0055bcf6 */
  goto L_55bcf6;
L_55bd23: ; /* MOV ESI,0x8000 */
  r_ESI = 0x8000u;
L_55bd28: ; /* TEST dword ptr [EBX + 0x8],ESI */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  u17200_4 = M32(u6600_4);
  ua4600_4 = (uint32_t)(u17200_4 & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055bd3d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bd3d;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bc27 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bd33u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bc27(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD dword ptr [EBP + -0x4],0xffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0xffffu);
  W32(u6600_4, ua300_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055bd28 */
  goto L_55bd28;
L_55bd3d: ; /* MOV AX,word ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV word ptr [EBX + 0xa],AX */
  u6600_4 = (uint32_t)(r_EBX + 0xau);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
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

void f_55bd49(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u14300_4 = 0; uint32_t u14400_4 = 0; uint32_t u14500_4 = 0; uint32_t u14600_4 = 0; uint32_t u14800_4 = 0; uint32_t u16a00_4 = 0; uint32_t u16b00_4 = 0; uint32_t u16c00_4 = 0; uint32_t u16d00_4 = 0; uint32_t u16f00_4 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint16_t u62a00_2 = 0; uint16_t u62c00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint64_t u75900_8 = 0; uint64_t u75a00_8 = 0; uint64_t u75c00_8 = 0; uint32_t u75f00_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4000_4 = 0; uint16_t ua4400_2 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55bd49u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP - 0x1cu);
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV ESI,0x7fff */
  r_ESI = 0x7fffu;
  /* AND ECX,0x8000 */
  r_ECX = (uint32_t)(r_ECX & 0x8000u);
  /* AND EAX,ESI */
  r_EAX = (uint32_t)(r_EAX & r_ESI);
  /* TEST CX,CX */
  ua4400_2 = (uint16_t)(((uint16_t)r_ECX) & ((uint16_t)r_ECX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV byte ptr [EBP + -0x1c],0xcc */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua100_1 = 0xccu;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x1b],0xcc */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe5u);
  ua100_1 = 0xccu;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x1a],0xcc */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe6u);
  ua100_1 = 0xccu;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x19],0xcc */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe7u);
  ua100_1 = 0xccu;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x18],0xcc */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua100_1 = 0xccu;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x17],0xcc */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe9u);
  ua100_1 = 0xccu;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x16],0xcc */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffeau);
  ua100_1 = 0xccu;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x15],0xcc */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffebu);
  ua100_1 = 0xccu;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x14],0xcc */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua100_1 = 0xccu;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x13],0xcc */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffedu);
  ua100_1 = 0xccu;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x12],0xfb */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffeeu);
  ua100_1 = 0xfbu;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x11],0x3f */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffefu);
  ua100_1 = 0x3fu;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* JZ 0x0055bdab */
  if (r_ZF) goto L_55bdab;
  /* MOV byte ptr [EBX + 0x2],0x2d */
  u6600_4 = (uint32_t)(r_EBX + 0x2u);
  ua100_1 = 0x2du;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055bdaf */
  goto L_55bdaf;
L_55bdab: ; /* MOV byte ptr [EBX + 0x2],0x20 */
  u6600_4 = (uint32_t)(r_EBX + 0x2u);
  ua100_1 = 0x20u;
  W8(u6600_4, ua100_1);
L_55bdaf: ; /* MOV EDI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* TEST DX,DX */
  ua4400_2 = (uint16_t)(((uint16_t)r_EDX) & ((uint16_t)r_EDX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* JNZ 0x0055bdd5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bdd5;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055bdd5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bdd5;
  /* CMP dword ptr [EBP + 0x8],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055bdd5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bdd5;
L_55bdc0: ; /* AND word ptr [EBX],0x0 */
  ua200_2 = M16(r_EBX);
  ua200_2 = (uint16_t)(ua200_2 & 0x0u);
  W16(r_EBX, ua200_2);
  /* MOV byte ptr [EBX + 0x2],0x20 */
  u6600_4 = (uint32_t)(r_EBX + 0x2u);
  ua100_1 = 0x20u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBX + 0x3],0x1 */
  u6600_4 = (uint32_t)(r_EBX + 0x3u);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBX + 0x4],0x30 */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua100_1 = 0x30u;
  W8(u6600_4, ua100_1);
  /* JMP 0x0055bfd3 */
  goto L_55bfd3;
L_55bdd5: ; /* CMP DX,SI */
  u62a00_2 = ((uint16_t)r_ESI);
  u62c00_2 = (uint16_t)(((uint16_t)r_EDX) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JNZ 0x0055be54 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55be54;
  /* MOV EAX,0x80000000 */
  r_EAX = 0x80000000u;
  /* MOV word ptr [EBX],0x1 */
  ua200_2 = 0x1u;
  W16(r_EBX, ua200_2);
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055bdee */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bdee;
  /* CMP dword ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055bdfd */
  if (r_ZF) goto L_55bdfd;
L_55bdee: ; /* TEST EDI,0x40000000 */
  ua4000_4 = (uint32_t)(r_EDI & 0x40000000u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x0055bdfd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bdfd;
  /* PUSH 0x57f328 */
  u84f00_4 = 0x57f328u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* JMP 0x0055be43 */
  goto L_55be43;
L_55bdfd: ; /* TEST CX,CX */
  ua4400_2 = (uint16_t)(((uint16_t)r_ECX) & ((uint16_t)r_ECX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* JZ 0x0055be17 */
  if (r_ZF) goto L_55be17;
  /* CMP EDI,0xc0000000 */
  u61500_4 = r_EDI;
  u61700_4 = (uint32_t)(u61500_4 - 0xc0000000u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x0055be17 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55be17;
  /* CMP dword ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055be3e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55be3e;
  /* PUSH 0x57f320 */
  u84f00_4 = 0x57f320u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* JMP 0x0055be26 */
  goto L_55be26;
L_55be17: ; /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055be3e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55be3e;
  /* CMP dword ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055be3e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55be3e;
  /* PUSH 0x57f318 */
  u84f00_4 = 0x57f318u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
L_55be26: ; /* LEA EAX,[EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55be2fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV byte ptr [EBX + 0x3],0x5 */
  u6600_4 = (uint32_t)(r_EBX + 0x3u);
  ua100_1 = 0x5u;
  W8(u6600_4, ua100_1);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55be35: ; /* AND dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055bfac */
  goto L_55bfac;
L_55be3e: ; /* PUSH 0x57f310 */
  u84f00_4 = 0x57f310u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
L_55be43: ; /* LEA EAX,[EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55be4cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV byte ptr [EBX + 0x3],0x6 */
  u6600_4 = (uint32_t)(r_EBX + 0x3u);
  ua100_1 = 0x6u;
  W8(u6600_4, ua100_1);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055be35 */
  goto L_55be35;
L_55be54: ; /* MOVZX EAX,DX */
  r_EAX = (uint32_t)((uint16_t)r_EDX);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* SHR ECX,0x18 */
  ua1b00_4 = (uint32_t)(0x18u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* IMUL EAX,EAX,0x4d10 */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x4d10u;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_EAX = (uint32_t)(u76a00_8);
  /* SHR ESI,0x8 */
  ua1b00_4 = (uint32_t)(0x8u & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1b00_4);
  /* AND word ptr [EBP + -0x10],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua200_2 = M16(u6600_4);
  ua200_2 = (uint16_t)(ua200_2 & 0x0u);
  W16(u6600_4, ua200_2);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[ESI + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV word ptr [EBP + -0x6],DX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffau);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u6600_4, ua200_2);
  /* IMUL ECX,ECX,0x4d */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x4du;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_ECX = (uint32_t)(u75c00_8);
  /* MOV dword ptr [EBP + -0xa],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff6u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* LEA ESI,[ECX + EAX*0x1 + 0xecbced0c] */
  u7a00_4 = (uint32_t)(0xecbced0cu + r_ECX);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ESI = u7d00_4;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* SAR ESI,0x10 */
  u99400_4 = (uint32_t)(0x10u & 0x1fu);
  r_ESI = SAR32(r_ESI, u99400_4);
  /* MOV dword ptr [EBP + -0xe],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff2u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOVSX EAX,SI */
  r_EAX = (uint32_t)(int32_t)(int16_t)((uint16_t)r_ESI);
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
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
  /* CALL 0x0055c560 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55be9au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55c560(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP word ptr [EBP + -0x6],0x3fff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffau);
  u17100_2 = M16(u6600_4);
  u61200_2 = u17100_2;
  r_CF = (uint8_t)(u61200_2 < 0x3fffu);
  /* JC 0x0055beb5 */
  if (r_CF) goto L_55beb5;
  /* LEA EAX,[EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  r_EAX = u6600_4;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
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
  /* CALL 0x0055c340 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55beb3u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55c340(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55beb5: ; /* TEST byte ptr [EBP + 0x18],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* MOV word ptr [EBX],SI */
  ua200_2 = ((uint16_t)r_ESI);
  W16(r_EBX, ua200_2);
  /* JZ 0x0055becf */
  if (r_ZF) goto L_55becf;
  /* MOV EDI,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOVSX EAX,SI */
  r_EAX = (uint32_t)(int32_t)(int16_t)((uint16_t)r_ESI);
  /* ADD EDI,EAX */
  r_EDI = (uint32_t)(r_EDI + r_EAX);
  /* TEST EDI,EDI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JG 0x0055bed2 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55bed2;
  /* JMP 0x0055bdc0 */
  goto L_55bdc0;
L_55becf: ; /* MOV EDI,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
L_55bed2: ; /* CMP EDI,0x15 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x15u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x15u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0055beda */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55beda;
  /* PUSH 0x15 */
  u84b00_4 = 0x15u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_55beda: ; /* MOVZX ESI,word ptr [EBP + -0x6] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffau);
  u17100_2 = M16(u6600_4);
  r_ESI = (uint32_t)u17100_2;
  /* SUB ESI,0x3ffe */
  r_ESI = (uint32_t)(r_ESI - 0x3ffeu);
  /* AND word ptr [EBP + -0x6],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffau);
  ua200_2 = M16(u6600_4);
  ua200_2 = (uint16_t)(ua200_2 & 0x0u);
  W16(u6600_4, ua200_2);
  /* MOV dword ptr [EBP + 0x1c],0x8 */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  ua300_4 = 0x8u;
  W32(u6600_4, ua300_4);
L_55bef0: ; /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bc27 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bef9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bc27(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* DEC dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x0055bef0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bef0;
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x0055bf1a */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55bf1a;
  /* NEG ESI */
  r_ESI = (uint32_t)(-r_ESI);
  /* AND ESI,0xff */
  r_OF = 0x0u;
  r_ESI = (uint32_t)(r_ESI & 0xffu);
  r_SF = (uint8_t)((int32_t)r_ESI < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_ESI == 0x0u);
  /* JLE 0x0055bf1a */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55bf1a;
L_55bf0d: ; /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bc55 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bf16u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bc55(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  r_ZF = (uint8_t)(r_ESI == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x0055bf0d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bf0d;
L_55bf1a: ; /* LEA ECX,[EDI + 0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  r_ECX = u6600_4;
  /* LEA EAX,[EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  r_EAX = u6600_4;
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBP + 0x1c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JLE 0x0055bf77 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55bf77;
  /* MOV dword ptr [EBP + 0x14],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
L_55bf2a: ; /* LEA ESI,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_ESI = u6600_4;
  /* LEA EDI,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_EDI = u6600_4;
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
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x0055bc27 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bf3cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bc27(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bc27 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bf45u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55bc27(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EAX,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_EAX = u6600_4;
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
  /* CALL 0x0055bbc9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bf52u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55bbc9(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bc27 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55bf5bu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55bc27(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV AL,byte ptr [EBP + -0x5] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffbu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ECX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND byte ptr [EBP + -0x5],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffbu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* ADD AL,0x30 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + 0x30u)) << 0));
  /* INC dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* DEC dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* MOV byte ptr [ECX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ECX, ua100_1);
  /* JNZ 0x0055bf2a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bf2a;
  /* MOV EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
L_55bf77: ; /* MOV CL,byte ptr [EAX + -0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* CMP CL,0x35 */
  u60f00_1 = ((uint8_t)r_ECX);
  r_OF = SBORROW8(u60f00_1, 0x35u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x35u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* LEA ECX,[EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  r_ECX = u6600_4;
  /* JL 0x0055bfb4 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55bfb4;
L_55bf84: ; /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x0055bf97 */
  if (r_CF) goto L_55bf97;
  /* CMP byte ptr [EAX],0x39 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x39u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055bf93 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bf93;
  /* MOV byte ptr [EAX],0x30 */
  ua100_1 = 0x30u;
  W8(r_EAX, ua100_1);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* JMP 0x0055bf84 */
  goto L_55bf84;
L_55bf93: ; /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JNC 0x0055bf9b */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55bf9b;
L_55bf97: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC word ptr [EBX] */
  ua200_2 = M16(r_EBX);
  ua200_2 = (uint16_t)(ua200_2 + 0x1u);
  W16(r_EBX, ua200_2);
L_55bf9b: ; /* INC byte ptr [EAX] */
  ua100_1 = M8(r_EAX);
  ua100_1 = (uint8_t)(ua100_1 + 0x1u);
  W8(r_EAX, ua100_1);
L_55bf9d: ; /* SUB AL,BL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - ((uint8_t)r_EBX))) << 0));
  /* SUB AL,0x3 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - 0x3u)) << 0));
  /* MOV byte ptr [EBX + 0x3],AL */
  u6600_4 = (uint32_t)(r_EBX + 0x3u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOVSX EAX,AL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* AND byte ptr [EAX + EBX*0x1 + 0x4],0x0 */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_EBX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = M8(u7400_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u7400_4, ua100_1);
L_55bfac: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
L_55bfaf: ; /* POP EDI */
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
L_55bfb4: ; /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x0055bfc4 */
  if (r_CF) goto L_55bfc4;
  /* CMP byte ptr [EAX],0x30 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x30u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055bfc0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55bfc0;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* JMP 0x0055bfb4 */
  goto L_55bfb4;
L_55bfc0: ; /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JNC 0x0055bf9d */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55bf9d;
L_55bfc4: ; /* AND word ptr [EBX],0x0 */
  ua200_2 = M16(r_EBX);
  ua200_2 = (uint16_t)(ua200_2 & 0x0u);
  W16(r_EBX, ua200_2);
  /* MOV byte ptr [EBX + 0x2],0x20 */
  u6600_4 = (uint32_t)(r_EBX + 0x2u);
  ua100_1 = 0x20u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBX + 0x3],0x1 */
  u6600_4 = (uint32_t)(r_EBX + 0x3u);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ECX],0x30 */
  ua100_1 = 0x30u;
  W8(r_ECX, ua100_1);
L_55bfd3: ; /* AND byte ptr [EBX + 0x5],0x0 */
  u6600_4 = (uint32_t)(r_EBX + 0x5u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x0055bfaf */
  goto L_55bfaf;
}

void f_55bfdc(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x55bfdcu);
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
  /* JNC 0x0055c025 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55c025;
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
  /* JZ 0x0055c025 */
  if (r_ZF) goto L_55c025;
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
  W32(r_ESP, 0x55c00bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558b78(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055c035 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c015u);
  { cpu->ESP = r_ESP; f_55c035(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL 0x00558bd7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c01du);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_558bd7(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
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
L_55c025: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c02au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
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

void f_55c035(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55c035u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* MOV EAX,0x1004 */
  r_EAX = 0x1004u;
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c042u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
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
  /* CALL 0x0055798d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c051u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55798d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EBX,0xffffffff */
  r_EBX = (uint32_t)(r_EBX | 0xffffffffu);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JZ 0x0055c154 */
  if (r_ZF) goto L_55c154;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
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
  /* CALL 0x0055798d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c06du);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55798d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055c154 */
  if (r_ZF) goto L_55c154;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* SUB EDI,EAX */
  r_EDI = (uint32_t)(r_EDI - r_EAX);
  /* TEST EDI,EDI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0055c0f7 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55c0f7;
  /* MOV EBX,0x1000 */
  r_EBX = 0x1000u;
  /* LEA EAX,[EBP + 0xffffeffc] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffeffcu);
  r_EAX = u6800_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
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
  /* CALL 0x00555aa0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c095u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_555aa0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055cf81 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c0a2u);
  { cpu->ESP = r_ESP; f_55cf81(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* MOV dword ptr [EBP + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55c0a8: ; /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* JGE 0x0055c0b0 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55c0b0;
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
L_55c0b0: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0xffffeffc] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffeffcu);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550459 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c0c0u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_550459(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055c0d0 */
  if (r_ZF) goto L_55c0d0;
  /* SUB EDI,EAX */
  r_EDI = (uint32_t)(r_EDI - r_EAX);
  /* TEST EDI,EDI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0055c0e8 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55c0e8;
  /* JMP 0x0055c0a8 */
  goto L_55c0a8;
L_55c0d0: ; /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c0d5u);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EAX],0x5 */
  u17200_4 = M32(r_EAX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055c0e5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c0e5;
  /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c0dfu);
  { cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0xd */
  ua300_4 = 0xdu;
  W32(r_EAX, ua300_4);
L_55c0e5: ; /* OR ESI,0xffffffff */
  r_ESI = (uint32_t)(r_ESI | 0xffffffffu);
L_55c0e8: ; /* PUSH dword ptr [EBP + 0xc] */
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
  /* CALL 0x0055cf81 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c0f3u);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55cf81(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055c13f */
  goto L_55c13f;
L_55c0f7: ; /* JGE 0x0055c13f */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55c13f;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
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
  /* CALL 0x0055798d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c106u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55798d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558a8f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c10eu);
  { cpu->ESP = r_ESP; f_558a8f(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f554] */
  u5ef00_4 = M32(0x61f554u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c118u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* NEG ESI */
  r_CF = (uint8_t)(r_ESI != 0x0u);
  r_ESI = (uint32_t)(-r_ESI);
  /* SBB ESI,ESI */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_ESI - r_ESI);
  r_ESI = (uint32_t)(u49000_4 - u48c00_4);
  /* NEG ESI */
  r_ESI = (uint32_t)(-r_ESI);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055c13f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c13f;
  /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c12au);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0xd */
  ua300_4 = 0xdu;
  W32(r_EAX, ua300_4);
  /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c136u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c13du);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],EDI */
  ua300_4 = r_EDI;
  W32(r_EAX, ua300_4);
L_55c13f: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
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
  /* CALL 0x0055798d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c14cu);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55798d(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* JMP 0x0055c156 */
  goto L_55c156;
L_55c154: ; /* MOV EAX,EBX */
  r_EAX = r_EBX;
L_55c156: ; /* POP ESI */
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

void f_55c15a(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint16_t u60c00_2 = 0; uint32_t u60e00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t u96c00_1 = 0; uint8_t u96e00_1 = 0; uint8_t u97000_1 = 0; uint8_t u97200_1 = 0; uint8_t u97400_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; double ua9700_10 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0; double ub0900_10 = 0;
  PROF_ENTER(0x55c15au);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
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
  W32(r_ESP, 0x55c172u);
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
  /* JNZ 0x0055c1f4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c1f4;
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
  W32(r_ESP, 0x55c190u);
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
  /* JLE 0x0055c1c6 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55c1c6;
  /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x2u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0055c1ff */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55c1ff;
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055c1c6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c1c6;
  /* FILD dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u6600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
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
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* PUSH 0x19 */
  u84b00_4 = 0x19u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00555b4c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c1beu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_555b4c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* JMP 0x0055c33c */
  goto L_55c33c;
L_55c1c6: ; /* FLD double ptr [EBP + 0x8] */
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
  /* FILD dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u6600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* PUSH 0x19 */
  u84b00_4 = 0x19u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055c314 */
  goto L_55c314;
L_55c1f4: ; /* FCOMP double ptr [0x0057c0c0] */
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
  /* JNZ 0x0055c210 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c210;
L_55c1ff: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c206u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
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
  /* JMP 0x0055c33c */
  goto L_55c33c;
L_55c210: ; /* FLD double ptr [EBP + 0x8] */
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
  W32(r_ESP, 0x55c221u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5563ae(cpu); r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* JGE 0x0055c232 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55c232;
  /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
L_55c232: ; /* CMP ECX,0x7fffffff */
  u61500_4 = r_ECX;
  r_OF = SBORROW32(u61500_4, 0x7fffffffu);
  u61700_4 = (uint32_t)(u61500_4 - 0x7fffffffu);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JG 0x0055c23f */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55c23f;
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
L_55c23f: ; /* CMP EAX,0xa00 */
  r_OF = SBORROW32(r_EAX, 0xa00u);
  u60e00_4 = (uint32_t)(r_EAX - 0xa00u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JLE 0x0055c283 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55c283;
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
  /* FLD double ptr [0x005ac8a8] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x5ac8a8u)));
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
  /* CALL 0x00559042 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c25fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_559042(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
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
  /* FILD dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u6600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
L_55c26d: ; /* PUSH ECX */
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
  /* PUSH 0x19 */
  u84b00_4 = 0x19u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055c314 */
  goto L_55c314;
L_55c283: ; /* CMP EAX,0x400 */
  r_OF = SBORROW32(r_EAX, 0x400u);
  u60e00_4 = (uint32_t)(r_EAX - 0x400u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JLE 0x0055c2b7 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55c2b7;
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
  W32(r_ESP, 0x55c29du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5562c7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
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
  /* FILD dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u6600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* JMP 0x0055c26d */
  goto L_55c26d;
L_55c2b7: ; /* CMP EAX,0xfffff603 */
  r_OF = SBORROW32(r_EAX, 0xfffff603u);
  u60e00_4 = (uint32_t)(r_EAX - 0xfffff603u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JGE 0x0055c2d1 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55c2d1;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* FILD dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u6600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* JMP 0x0055c303 */
  goto L_55c303;
L_55c2d1: ; /* CMP EAX,0xfffffc03 */
  r_OF = SBORROW32(r_EAX, 0xfffffc03u);
  u60e00_4 = (uint32_t)(r_EAX - 0xfffffc03u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JGE 0x0055c31e */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55c31e;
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
  W32(r_ESP, 0x55c2ebu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5562c7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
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
  /* FILD dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u6600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
L_55c303: ; /* PUSH ECX */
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
  /* PUSH 0x19 */
  u84b00_4 = 0x19u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x12 */
  u84b00_4 = 0x12u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_55c314: ; /* CALL 0x00555c44 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c319u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_555c44(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x24 */
  r_ESP = (uint32_t)(r_ESP + 0x24u);
  /* JMP 0x0055c33c */
  goto L_55c33c;
L_55c31e: ; /* FLD double ptr [EBP + -0xc] */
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
  W32(r_ESP, 0x55c32cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5562c7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c336u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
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
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
L_55c33c: ; /* POP EDI */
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

void f_55c340(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint16_t u60c00_2 = 0; uint32_t u60e00_4 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint16_t u62a00_2 = 0; uint16_t u62c00_2 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint16_t ua4400_2 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55c340u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x24 */
  r_ESP = (uint32_t)(r_ESP - 0x24u);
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
  /* MOV CX,word ptr [EBX + 0xa] */
  u6600_4 = (uint32_t)(r_EBX + 0xau);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0x14],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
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
  /* MOV dword ptr [EBP + -0x1c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV AX,word ptr [ESI + 0xa] */
  u6600_4 = (uint32_t)(r_ESI + 0xau);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* MOV EDX,0x7fff */
  r_EDX = 0x7fffu;
  /* XOR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI ^ r_EAX);
  /* AND EAX,EDX */
  r_EAX = (uint32_t)(r_EAX & r_EDX);
  /* AND ECX,EDX */
  r_ECX = (uint32_t)(r_ECX & r_EDX);
  /* AND EDI,0x8000 */
  r_EDI = (uint32_t)(r_EDI & 0x8000u);
  /* CMP AX,0x7fff */
  r_CF = (uint8_t)(((uint16_t)r_EAX) < 0x7fffu);
  /* LEA EDX,[ECX + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDX = u6c00_4;
  /* MOV dword ptr [EBP + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JNC 0x0055c540 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55c540;
  /* CMP CX,0x7fff */
  u61200_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61200_2 < 0x7fffu);
  /* JNC 0x0055c540 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55c540;
  /* CMP DX,0xbffd */
  u61200_2 = ((uint16_t)r_EDX);
  r_CF = (uint8_t)(u61200_2 < 0xbffdu);
  u61400_2 = (uint16_t)(u61200_2 - 0xbffdu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JA 0x0055c540 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55c540;
  /* CMP DX,0x3fbf */
  u61200_2 = ((uint16_t)r_EDX);
  r_CF = (uint8_t)(u61200_2 < 0x3fbfu);
  u61400_2 = (uint16_t)(u61200_2 - 0x3fbfu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JA 0x0055c3a9 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55c3a9;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x0055c3e3 */
  goto L_55c3e3;
L_55c3a9: ; /* TEST AX,AX */
  ua4400_2 = (uint16_t)(((uint16_t)r_EAX) & ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* MOV EDX,0x7fffffff */
  r_EDX = 0x7fffffffu;
  /* JNZ 0x0055c3cb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c3cb;
  /* INC dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* TEST dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  ua4600_4 = (uint32_t)(u17200_4 & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055c3cb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c3cb;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055c3cd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c3cd;
  /* CMP dword ptr [ESI],EAX */
  u17200_4 = M32(r_ESI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055c3cd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c3cd;
  /* JMP 0x0055c53a */
  goto L_55c53a;
L_55c3cb: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55c3cd: ; /* CMP CX,AX */
  u62a00_2 = ((uint16_t)r_EAX);
  u62c00_2 = (uint16_t)(((uint16_t)r_ECX) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JNZ 0x0055c3f0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c3f0;
  /* INC dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* TEST dword ptr [EBX + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  u17200_4 = M32(u6600_4);
  ua4600_4 = (uint32_t)(u17200_4 & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055c3f0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c3f0;
  /* CMP dword ptr [EBX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055c3f0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c3f0;
  /* CMP dword ptr [EBX],EAX */
  u17200_4 = M32(r_EBX);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055c3f0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c3f0;
L_55c3e3: ; /* MOV dword ptr [ESI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* JMP 0x0055c55b */
  goto L_55c55b;
L_55c3f0: ; /* MOV dword ptr [EBP + -0x10],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  r_EAX = u6600_4;
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + 0xc],0x5 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = 0x5u;
  W32(u6600_4, ua300_4);
L_55c400: ; /* MOV EAX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD EAX,EAX */
  r_EAX = (uint32_t)(r_EAX + r_EAX);
  /* CMP dword ptr [EBP + 0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0055c454 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55c454;
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* LEA ECX,[EBX + 0x8] */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  r_ECX = u6600_4;
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0xc],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55c41c: ; /* MOV EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOVZX EAX,word ptr [EAX] */
  u17100_2 = M16(r_EAX);
  r_EAX = (uint32_t)u17100_2;
  /* MOVZX ECX,word ptr [ECX] */
  u17100_2 = M16(r_ECX);
  r_ECX = (uint32_t)u17100_2;
  /* IMUL EAX,ECX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* ADD ECX,-0x4 */
  r_ECX = (uint32_t)(r_ECX + 0xfffffffcu);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c43au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055c447 */
  if (r_ZF) goto L_55c447;
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC word ptr [EAX] */
  ua200_2 = M16(r_EAX);
  ua200_2 = (uint16_t)(ua200_2 + 0x1u);
  W16(r_EAX, ua200_2);
L_55c447: ; /* ADD dword ptr [EBP + -0x8],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x2u);
  W32(u6600_4, ua300_4);
  /* SUB dword ptr [EBP + -0xc],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x2u);
  W32(u6600_4, ua300_4);
  /* DEC dword ptr [EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* JNZ 0x0055c41c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c41c;
L_55c454: ; /* ADD dword ptr [EBP + -0x4],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x2u);
  W32(u6600_4, ua300_4);
  /* INC dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* DEC dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  /* CMP dword ptr [EBP + 0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0055c400 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55c400;
  /* ADD dword ptr [EBP + 0x8],0xc002 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0xc002u);
  W32(u6600_4, ua300_4);
  /* CMP word ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17100_2 = M16(u6600_4);
  u61800_2 = u17100_2;
  r_OF = SBORROW16(u61800_2, 0x0u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_SF = (uint8_t)((int16_t)u61a00_2 < (int16_t)0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JLE 0x0055c497 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55c497;
L_55c472: ; /* TEST byte ptr [EBP + -0x19],0x80 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe7u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x0055c490 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c490;
  /* LEA EAX,[EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bc27 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c481u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bc27(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD dword ptr [EBP + 0x8],0xffff */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0xffffu);
  W32(u6600_4, ua300_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* CMP word ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17100_2 = M16(u6600_4);
  u61800_2 = u17100_2;
  r_OF = SBORROW16(u61800_2, 0x0u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_SF = (uint8_t)((int16_t)u61a00_2 < (int16_t)0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JG 0x0055c472 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55c472;
L_55c490: ; /* CMP word ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17100_2 = M16(u6600_4);
  u61800_2 = u17100_2;
  r_OF = SBORROW16(u61800_2, 0x0u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_SF = (uint8_t)((int16_t)u61a00_2 < (int16_t)0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JG 0x0055c4d0 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55c4d0;
L_55c497: ; /* ADD dword ptr [EBP + 0x8],0xffff */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0xffffu);
  W32(u6600_4, ua300_4);
  /* CMP word ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17100_2 = M16(u6600_4);
  u61800_2 = u17100_2;
  r_OF = SBORROW16(u61800_2, 0x0u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_SF = (uint8_t)((int16_t)u61a00_2 < (int16_t)0x0u);
  /* JGE 0x0055c4d0 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55c4d0;
  /* MOVSX EAX,word ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* ADD dword ptr [EBP + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + r_EAX);
  W32(u6600_4, ua300_4);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
L_55c4b0: ; /* TEST byte ptr [EBP + -0x24],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055c4b9 */
  if (r_ZF) goto L_55c4b9;
  /* INC dword ptr [EBP + -0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
L_55c4b9: ; /* LEA EAX,[EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055bc55 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c4c2u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55bc55(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x0055c4b0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c4b0;
  /* CMP dword ptr [EBP + -0x14],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055c4d0 */
  if (r_ZF) goto L_55c4d0;
  /* OR byte ptr [EBP + -0x24],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x1u);
  W8(u6600_4, ua100_1);
L_55c4d0: ; /* CMP word ptr [EBP + -0x24],0x8000 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17100_2 = M16(u6600_4);
  u61200_2 = u17100_2;
  r_CF = (uint8_t)(u61200_2 < 0x8000u);
  u61400_2 = (uint16_t)(u61200_2 - 0x8000u);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JA 0x0055c4e7 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55c4e7;
  /* MOV EAX,dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND EAX,0x1ffff */
  r_EAX = (uint32_t)(r_EAX & 0x1ffffu);
  /* CMP EAX,0x18000 */
  u60e00_4 = (uint32_t)(r_EAX - 0x18000u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JNZ 0x0055c51c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c51c;
L_55c4e7: ; /* CMP dword ptr [EBP + -0x22],-0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdeu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055c519 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c519;
  /* AND dword ptr [EBP + -0x22],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdeu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* CMP dword ptr [EBP + -0x1e],-0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe2u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055c514 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c514;
  /* AND dword ptr [EBP + -0x1e],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe2u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* CMP word ptr [EBP + -0x1a],0xffff */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe6u);
  u17100_2 = M16(u6600_4);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0xffffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JNZ 0x0055c50e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c50e;
  /* INC dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV word ptr [EBP + -0x1a],0x8000 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe6u);
  ua200_2 = 0x8000u;
  W16(u6600_4, ua200_2);
  /* JMP 0x0055c51c */
  goto L_55c51c;
L_55c50e: ; /* INC word ptr [EBP + -0x1a] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe6u);
  ua200_2 = M16(u6600_4);
  ua200_2 = (uint16_t)(ua200_2 + 0x1u);
  W16(u6600_4, ua200_2);
  /* JMP 0x0055c51c */
  goto L_55c51c;
L_55c514: ; /* INC dword ptr [EBP + -0x1e] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe2u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055c51c */
  goto L_55c51c;
L_55c519: ; /* INC dword ptr [EBP + -0x22] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdeu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
L_55c51c: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP AX,0x7fff */
  r_CF = (uint8_t)(((uint16_t)r_EAX) < 0x7fffu);
  /* JNC 0x0055c540 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55c540;
  /* MOV CX,word ptr [EBP + -0x22] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdeu);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* OR EAX,EDI */
  r_EAX = (uint32_t)(r_EAX | r_EDI);
  /* MOV word ptr [ESI],CX */
  ua200_2 = ((uint16_t)r_ECX);
  W16(r_ESI, ua200_2);
  /* MOV ECX,dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ESI + 0x2],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ESI + 0x6],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x6u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
L_55c53a: ; /* MOV word ptr [ESI + 0xa],AX */
  u6600_4 = (uint32_t)(r_ESI + 0xau);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
  /* JMP 0x0055c55b */
  goto L_55c55b;
L_55c540: ; /* NEG DI */
  r_CF = (uint8_t)(((uint16_t)r_EDI) != 0x0u);
  r_EDI = (uint32_t)((r_EDI & 0xffff0000u) | ((uint32_t)((uint16_t)(-((uint16_t)r_EDI))) << 0));
  /* SBB EDI,EDI */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EDI - r_EDI);
  r_EDI = (uint32_t)(u49000_4 - u48c00_4);
  /* AND dword ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* AND EDI,0x80000000 */
  r_EDI = (uint32_t)(r_EDI & 0x80000000u);
  /* ADD EDI,0x7fff8000 */
  r_EDI = (uint32_t)(r_EDI + 0x7fff8000u);
  /* AND dword ptr [ESI],0x0 */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_ESI, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
L_55c55b: ; /* POP EDI */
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

void f_55c560(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u14300_4 = 0; uint32_t u14400_4 = 0; uint32_t u14500_4 = 0; uint32_t u14600_4 = 0; uint32_t u14800_4 = 0; uint32_t u16a00_4 = 0; uint32_t u16b00_4 = 0; uint32_t u16c00_4 = 0; uint32_t u16d00_4 = 0; uint32_t u16f00_4 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x55c560u);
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
  /* MOV EBX,0x5acd38 */
  r_EBX = 0x5acd38u;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* SUB EBX,0x60 */
  r_EBX = (uint32_t)(r_EBX - 0x60u);
  /* CMP dword ptr [EBP + 0xc],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_ECX);
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055c5d9 */
  if (r_ZF) goto L_55c5d9;
  /* JGE 0x0055c588 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55c588;
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV EBX,0x5ace98 */
  r_EBX = 0x5ace98u;
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* MOV dword ptr [EBP + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* SUB EBX,0x60 */
  r_EBX = (uint32_t)(r_EBX - 0x60u);
L_55c588: ; /* CMP dword ptr [EBP + 0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055c593 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c593;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV word ptr [EAX],CX */
  ua200_2 = ((uint16_t)r_ECX);
  W16(r_EAX, ua200_2);
L_55c593: ; /* CMP dword ptr [EBP + 0xc],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055c5d9 */
  if (r_ZF) goto L_55c5d9;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55c59a: ; /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD EBX,0x54 */
  r_EBX = (uint32_t)(r_EBX + 0x54u);
  /* SAR dword ptr [EBP + 0xc],0x3 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  u17200_4 = M32(u6600_4);
  u17200_4 = SAR32(u17200_4, u99400_4);
  W32(u6600_4, u17200_4);
  /* AND EAX,0x7 */
  r_EAX = (uint32_t)(r_EAX & 0x7u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055c5d2 */
  if (r_ZF) goto L_55c5d2;
  /* LEA EAX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* CMP word ptr [EBX + EAX*0x4],0x8000 */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  u61200_2 = u17100_2;
  r_CF = (uint8_t)(u61200_2 < 0x8000u);
  /* LEA ESI,[EBX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_ESI = u6c00_4;
  /* JC 0x0055c5c5 */
  if (r_CF) goto L_55c5c5;
  /* LEA EDI,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EDI = u6600_4;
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
  /* MOVSD ES:EDI,ESI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u14300_4 = r_ESI;
  u14800_4 = M32(u14300_4);
  u16f00_4 = u14800_4;
  W32(u16a00_4, u16f00_4);
  /* DEC dword ptr [EBP + -0xa] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff6u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  /* LEA ESI,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_ESI = u6600_4;
L_55c5c5: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055c340 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c5ceu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55c340(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
L_55c5d2: ; /* CMP dword ptr [EBP + 0xc],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055c59a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c59a;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_55c5d9: ; /* POP EBX */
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

void f_55c5e4(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55c5e4u);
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
  /* JNZ 0x0055c602 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c602;
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x61 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x61u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x61u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0055c651 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55c651;
  /* CMP EAX,0x7a */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x7au);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7au);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0055c651 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55c651;
  /* SUB EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX - 0x20u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55c602: ; /* PUSH ESI */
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
  W32(r_ESP, 0x55c610u);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [0x0061ed84],EBX */
  u62400_4 = M32(0x61ed84u);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV EDI,dword ptr [0x0061f588] */
  r_EDI = M32(0x61f588u);
  /* JZ 0x0055c62c */
  if (r_ZF) goto L_55c62c;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EDI */
  u5ef00_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c621u);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c628u);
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
L_55c62c: ; /* PUSH dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055c653 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c635u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55c653(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* JZ 0x0055c648 */
  if (r_ZF) goto L_55c648;
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c645u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551aa3(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055c64b */
  goto L_55c64b;
L_55c648: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EDI */
  u5ef00_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c64bu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
L_55c64b: ; /* MOV EAX,dword ptr [ESP + 0x10] */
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
L_55c651: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55c653(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55c653u);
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
  /* JNZ 0x0055c67e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c67e;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x61 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x61u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x61u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0055c71c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55c71c;
  /* CMP EAX,0x7a */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x7au);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7au);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0055c71c */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55c71c;
  /* SUB EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX - 0x20u);
  /* JMP 0x0055c71c */
  goto L_55c71c;
L_55c67e: ; /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* CMP EBX,0x100 */
  u61500_4 = r_EBX;
  r_OF = SBORROW32(u61500_4, 0x100u);
  u61700_4 = (uint32_t)(u61500_4 - 0x100u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JGE 0x0055c6b1 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55c6b1;
  /* CMP dword ptr [0x005a997c],0x1 */
  u61b00_4 = M32(0x5a997cu);
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0055c69e */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55c69e;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501eb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c69au);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_5501eb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055c6a9 */
  goto L_55c6a9;
L_55c69e: ; /* MOV EAX,[0x005a9770] */
  r_EAX = M32(0x5a9770u);
  /* MOV AL,byte ptr [EAX + EBX*0x2] */
  u6a00_4 = (uint32_t)(r_EBX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,0x2 */
  r_EAX = (uint32_t)(r_EAX & 0x2u);
L_55c6a9: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055c6b1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c6b1;
L_55c6ad: ; /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* JMP 0x0055c71c */
  goto L_55c71c;
L_55c6b1: ; /* MOV EDX,dword ptr [0x005a9770] */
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
  /* JZ 0x0055c6d4 */
  if (r_ZF) goto L_55c6d4;
  /* AND byte ptr [EBP + 0xa],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xau);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + 0x8],AL */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + 0x9],BL */
  u6600_4 = (uint32_t)(r_EBP + 0x9u);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055c6dd */
  goto L_55c6dd;
L_55c6d4: ; /* AND byte ptr [EBP + 0x9],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x9u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + 0x8],BL */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_55c6dd: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* LEA ECX,[EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  r_ECX = u6600_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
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
  /* PUSH 0x200 */
  u84f00_4 = 0x200u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [0x0061d48c] */
  u41500_4 = M32(0x61d48cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b959 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c6fdu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_55b959(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x20 */
  r_ESP = (uint32_t)(r_ESP + 0x20u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055c6ad */
  if (r_ZF) goto L_55c6ad;
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055c70f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c70f;
  /* MOVZX EAX,byte ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)u17000_1;
  /* JMP 0x0055c71c */
  goto L_55c71c;
L_55c70f: ; /* MOVZX EAX,byte ptr [EBP + -0x3] */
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
L_55c71c: ; /* POP EBX */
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

void f_55c71f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55c71fu);
  /* CMP dword ptr [0x0061d5e8],0x0 */
  u61b00_4 = M32(0x61d5e8u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055c74c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c74c;
  /* PUSH 0xb */
  u84b00_4 = 0xbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c72fu);
  { cpu->ESP = r_ESP; f_551a42(cpu); r_ESP = cpu->ESP; }
  /* CMP dword ptr [0x0061d5e8],0x0 */
  u61b00_4 = M32(0x61d5e8u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x0055c744 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c744;
  /* CALL 0x0055c763 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c73eu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55c763(cpu); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* INC dword ptr [0x0061d5e8] */
  W32(0x61d5e8u, (uint32_t)(M32(0x61d5e8u) + 0x1u));
L_55c744: ; /* PUSH 0xb */
  u84b00_4 = 0xbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c74bu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551aa3(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55c74c: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55c763(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint16_t u62100_2 = 0; uint16_t u62300_2 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint64_t u75900_8 = 0; uint64_t u75a00_8 = 0; uint64_t u75c00_8 = 0; uint32_t u75f00_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55c763u);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xc */
  u84b00_4 = 0xcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c779u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR dword ptr [0x005acd28],0xffffffff */
  W32(0x5acd28u, (uint32_t)(M32(0x5acd28u) | 0xffffffffu));
  /* OR dword ptr [0x005acd18],0xffffffff */
  W32(0x5acd18u, (uint32_t)(M32(0x5acd18u) | 0xffffffffu));
  /* MOV dword ptr [0x0061d530],EBX */
  W32(0x61d530u, r_EBX);
  /* MOV dword ptr [ESP],0x57f370 */
  ua300_4 = 0x57f370u;
  W32(r_ESP, ua300_4);
  /* CALL 0x0055d003 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c799u);
  { cpu->ESP = r_ESP; f_55d003(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* JNZ 0x0055c8a1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c8a1;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c7aau);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESP],0x61d538 */
  ua300_4 = 0x61d538u;
  W32(r_ESP, ua300_4);
  /* CALL dword ptr [0x0061f550] */
  u5ef00_4 = M32(0x61f550u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c7b7u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055c9e5 */
  if (r_ZF) goto L_55c9e5;
  /* MOV EAX,[0x0061d538] */
  r_EAX = M32(0x61d538u);
  /* MOV ECX,dword ptr [0x0061d58c] */
  r_ECX = M32(0x61d58cu);
  /* IMUL EAX,EAX,0x3c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x3cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* CMP word ptr [0x0061d57e],BX */
  u62100_2 = M16(0x61d57eu);
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EBX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* MOV [0x005acc84],EAX */
  W32(0x5acc84u, r_EAX);
  /* MOV dword ptr [0x0061d530],EDX */
  W32(0x61d530u, r_EDX);
  /* JZ 0x0055c7f1 */
  if (r_ZF) goto L_55c7f1;
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* IMUL ESI,ESI,0x3c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x3cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_ESI = (uint32_t)(u75c00_8);
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* MOV [0x005acc84],EAX */
  W32(0x5acc84u, r_EAX);
L_55c7f1: ; /* CMP word ptr [0x0061d5d2],BX */
  u62100_2 = M16(0x61d5d2u);
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EBX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JZ 0x0055c815 */
  if (r_ZF) goto L_55c815;
  /* MOV EAX,[0x0061d5e0] */
  r_EAX = M32(0x61d5e0u);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055c815 */
  if (r_ZF) goto L_55c815;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* MOV dword ptr [0x005acc88],EDX */
  W32(0x5acc88u, r_EDX);
  /* IMUL EAX,EAX,0x3c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x3cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* MOV [0x005acc8c],EAX */
  W32(0x5acc8cu, r_EAX);
  /* JMP 0x0055c821 */
  goto L_55c821;
L_55c815: ; /* MOV dword ptr [0x005acc88],EBX */
  W32(0x5acc88u, r_EBX);
  /* MOV dword ptr [0x005acc8c],EBX */
  W32(0x5acc8cu, r_EBX);
L_55c821: ; /* LEA EAX,[EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  r_EAX = u6600_4;
  /* MOV ESI,dword ptr [0x0061f67c] */
  r_ESI = M32(0x61f67cu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDI,0x220 */
  r_EDI = 0x220u;
  /* PUSH dword ptr [0x005acd10] */
  u41500_4 = M32(0x5acd10u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x61d53c */
  u84f00_4 = 0x61d53cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d49c] */
  u41500_4 = M32(0x61d49cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c849u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055c85d */
  if (r_ZF) goto L_55c85d;
  /* CMP dword ptr [EBP + -0x4],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055c85d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c85d;
  /* MOV EAX,[0x005acd10] */
  r_EAX = M32(0x5acd10u);
  /* AND byte ptr [EAX + 0x3f],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x3fu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* JMP 0x0055c865 */
  goto L_55c865;
L_55c85d: ; /* MOV EAX,[0x005acd10] */
  r_EAX = M32(0x5acd10u);
  /* AND byte ptr [EAX],0x0 */
  ua100_1 = M8(r_EAX);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_EAX, ua100_1);
L_55c865: ; /* LEA EAX,[EBP + -0x4] */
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
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [0x005acd14] */
  u41500_4 = M32(0x5acd14u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x61d590 */
  u84f00_4 = 0x61d590u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d49c] */
  u41500_4 = M32(0x61d49cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c882u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055c9d4 */
  if (r_ZF) goto L_55c9d4;
  /* CMP dword ptr [EBP + -0x4],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055c9d4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c9d4;
  /* MOV EAX,[0x005acd14] */
  r_EAX = M32(0x5acd14u);
  /* AND byte ptr [EAX + 0x3f],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x3fu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* JMP 0x0055c9e5 */
  goto L_55c9e5;
L_55c8a1: ; /* CMP byte ptr [ESI],0x0 */
  u17000_1 = M8(r_ESI);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055c9de */
  if (r_ZF) goto L_55c9de;
  /* MOV EAX,[0x0061d5e4] */
  r_EAX = M32(0x61d5e4u);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055c8c4 */
  if (r_ZF) goto L_55c8c4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005550e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c8bau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5550e0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x0055c9de */
  if (r_ZF) goto L_55c9de;
L_55c8c4: ; /* PUSH dword ptr [0x0061d5e4] */
  u41500_4 = M32(0x61d5e4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c8cfu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c8d5u);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c8dcu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV [0x0061d5e4],EAX */
  W32(0x61d5e4u, r_EAX);
  /* JZ 0x0055c9de */
  if (r_ZF) goto L_55c9de;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c8f3u);
  { cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c8f9u);
  { cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x005acd10] */
  u41500_4 = M32(0x5acd10u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e3a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c907u);
  { cpu->ESP = r_ESP; f_54e3a0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005acd10] */
  r_EAX = M32(0x5acd10u);
  /* ADD ESI,0x3 */
  r_ESI = (uint32_t)(r_ESI + 0x3u);
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* AND byte ptr [EAX + 0x3],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x3u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* CMP byte ptr [ESI],0x2d */
  u17000_1 = M8(r_ESI);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x2du);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055c923 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c923;
  /* MOV dword ptr [EBP + -0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
L_55c923: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054dbff */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c929u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54dbff(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV BL,0x30 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(0x30u) << 0));
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* IMUL ECX,ECX,0xe10 */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0xe10u;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_ECX = (uint32_t)(u76a00_8);
  /* MOV dword ptr [0x005acc84],ECX */
  W32(0x5acc84u, r_ECX);
L_55c93a: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x2b */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x2bu);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0055c948 */
  if (r_ZF) goto L_55c948;
  /* CMP AL,BL */
  u62700_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(((uint8_t)r_EAX), u62700_1);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_SF = (uint8_t)((int8_t)u62900_1 < (int8_t)0x0u);
  /* JL 0x0055c94b */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55c94b;
  /* CMP AL,0x39 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x39u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x39u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JG 0x0055c94b */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55c94b;
L_55c948: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* JMP 0x0055c93a */
  goto L_55c93a;
L_55c94b: ; /* CMP byte ptr [ESI],0x3a */
  u17000_1 = M8(r_ESI);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x3au);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055c99e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c99e;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054dbff */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c957u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54dbff(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* IMUL EAX,EAX,0x3c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x3cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV ECX,dword ptr [0x005acc84] */
  r_ECX = M32(0x5acc84u);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* MOV dword ptr [0x005acc84],ECX */
  W32(0x5acc84u, r_ECX);
L_55c969: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,BL */
  u62700_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(((uint8_t)r_EAX), u62700_1);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_SF = (uint8_t)((int8_t)u62900_1 < (int8_t)0x0u);
  /* JL 0x0055c976 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55c976;
  /* CMP AL,0x39 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x39u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x39u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JG 0x0055c976 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55c976;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* JMP 0x0055c969 */
  goto L_55c969;
L_55c976: ; /* CMP byte ptr [ESI],0x3a */
  u17000_1 = M8(r_ESI);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x3au);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055c99e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55c99e;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054dbff */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c982u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54dbff(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV ECX,dword ptr [0x005acc84] */
  r_ECX = M32(0x5acc84u);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* MOV dword ptr [0x005acc84],ECX */
  W32(0x5acc84u, r_ECX);
L_55c991: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,BL */
  u62700_1 = ((uint8_t)r_EBX);
  r_OF = SBORROW8(((uint8_t)r_EAX), u62700_1);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_SF = (uint8_t)((int8_t)u62900_1 < (int8_t)0x0u);
  /* JL 0x0055c99e */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55c99e;
  /* CMP AL,0x39 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x39u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x39u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JG 0x0055c99e */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55c99e;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* JMP 0x0055c991 */
  goto L_55c991;
L_55c99e: ; /* CMP dword ptr [EBP + -0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055c9ac */
  if (r_ZF) goto L_55c9ac;
  /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
  /* MOV dword ptr [0x005acc84],ECX */
  W32(0x5acc84u, r_ECX);
L_55c9ac: ; /* MOVSX EAX,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV [0x005acc88],EAX */
  W32(0x5acc88u, r_EAX);
  /* JZ 0x0055c9d4 */
  if (r_ZF) goto L_55c9d4;
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x005acd14] */
  u41500_4 = M32(0x5acd14u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e3a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c9c6u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e3a0(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005acd14] */
  r_EAX = M32(0x5acd14u);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* AND byte ptr [EAX + 0x3],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x3u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* JMP 0x0055c9e5 */
  goto L_55c9e5;
L_55c9d4: ; /* MOV EAX,[0x005acd14] */
  r_EAX = M32(0x5acd14u);
  /* AND byte ptr [EAX],0x0 */
  ua100_1 = M8(r_EAX);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_EAX, ua100_1);
  /* JMP 0x0055c9e5 */
  goto L_55c9e5;
L_55c9de: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55c9e4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55c9e5: ; /* POP EDI */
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

void f_55ca0b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint16_t u62100_2 = 0; uint16_t u62300_2 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint64_t u75900_8 = 0; uint64_t u75a00_8 = 0; uint64_t u75c00_8 = 0; uint32_t u75f00_4 = 0; uint32_t u7600_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55ca0bu);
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
  /* CMP dword ptr [0x005acc88],EDI */
  u62400_4 = M32(0x5acc88u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055ca1f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ca1f;
L_55ca18: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x0055cb6b */
  goto L_55cb6b;
L_55ca1f: ; /* MOV ESI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* MOV EAX,dword ptr [ESI + 0x14] */
  u6600_4 = (uint32_t)(r_ESI + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,dword ptr [0x005acd18] */
  u63000_4 = M32(0x5acd18u);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x0055ca3d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ca3d;
  /* CMP EAX,dword ptr [0x005acd28] */
  u63000_4 = M32(0x5acd28u);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x0055cb3f */
  if (r_ZF) goto L_55cb3f;
L_55ca3d: ; /* CMP dword ptr [0x0061d530],EDI */
  u62400_4 = M32(0x61d530u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055cb15 */
  if (r_ZF) goto L_55cb15;
  /* MOVZX ECX,word ptr [0x0061d5de] */
  r_ECX = (uint32_t)M16(0x61d5deu);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP word ptr [0x0061d5d0],DI */
  u62100_2 = M16(0x61d5d0u);
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EDI));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* MOVZX ECX,word ptr [0x0061d5dc] */
  r_ECX = (uint32_t)M16(0x61d5dcu);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX ECX,word ptr [0x0061d5da] */
  r_ECX = (uint32_t)M16(0x61d5dau);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX ECX,word ptr [0x0061d5d8] */
  r_ECX = (uint32_t)M16(0x61d5d8u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x0055ca8f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ca8f;
  /* MOVZX ECX,word ptr [0x0061d5d4] */
  r_ECX = (uint32_t)M16(0x61d5d4u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX ECX,word ptr [0x0061d5d6] */
  r_ECX = (uint32_t)M16(0x61d5d6u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX ECX,word ptr [0x0061d5d2] */
  r_ECX = (uint32_t)M16(0x61d5d2u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055caa3 */
  goto L_55caa3;
L_55ca8f: ; /* MOVZX ECX,word ptr [0x0061d5d6] */
  r_ECX = (uint32_t)M16(0x61d5d6u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX ECX,word ptr [0x0061d5d2] */
  r_ECX = (uint32_t)M16(0x61d5d2u);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55caa3: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055cbb7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55caa9u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55cbb7(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOVZX EAX,word ptr [0x0061d58a] */
  r_EAX = (uint32_t)M16(0x61d58au);
  /* ADD ESP,0x2c */
  r_ESP = (uint32_t)(r_ESP + 0x2cu);
  /* CMP word ptr [0x0061d57c],DI */
  u62100_2 = M16(0x61d57cu);
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EDI));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX EAX,word ptr [0x0061d588] */
  r_EAX = (uint32_t)M16(0x61d588u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX EAX,word ptr [0x0061d586] */
  r_EAX = (uint32_t)M16(0x61d586u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX EAX,word ptr [0x0061d584] */
  r_EAX = (uint32_t)M16(0x61d584u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x0055cafd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cafd;
  /* MOVZX EAX,word ptr [0x0061d580] */
  r_EAX = (uint32_t)M16(0x61d580u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX EAX,word ptr [0x0061d582] */
  r_EAX = (uint32_t)M16(0x61d582u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX EAX,word ptr [0x0061d57e] */
  r_EAX = (uint32_t)M16(0x61d57eu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESI + 0x14] */
  u6600_4 = (uint32_t)(r_ESI + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55caf2: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055cbb7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55caf8u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55cbb7(cpu); r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x2c */
  r_ESP = (uint32_t)(r_ESP + 0x2cu);
  /* JMP 0x0055cb3f */
  goto L_55cb3f;
L_55cafd: ; /* MOVZX EAX,word ptr [0x0061d582] */
  r_EAX = (uint32_t)M16(0x61d582u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX EAX,word ptr [0x0061d57e] */
  r_EAX = (uint32_t)M16(0x61d57eu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESI + 0x14] */
  u6600_4 = (uint32_t)(r_ESI + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055caf2 */
  goto L_55caf2;
L_55cb15: ; /* PUSH EDI */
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
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055cbb7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cb27u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55cbb7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [ESI + 0x14] */
  u6600_4 = (uint32_t)(r_ESI + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* CALL 0x0055cbb7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cb3cu);
  { cpu->ESP = r_ESP; f_55cbb7(cpu); r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x58 */
  r_ESP = (uint32_t)(r_ESP + 0x58u);
L_55cb3f: ; /* MOV EDX,dword ptr [0x005acd1c] */
  r_EDX = M32(0x5acd1cu);
  /* MOV EAX,[0x005acd2c] */
  r_EAX = M32(0x5acd2cu);
  /* MOV ECX,dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP EDX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x0055cb6f */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55cb6f;
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0055ca18 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55ca18;
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JG 0x0055ca18 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55ca18;
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0055cb83 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55cb83;
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x0055cb83 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55cb83;
L_55cb69: ; /* MOV EAX,EBX */
  r_EAX = r_EBX;
L_55cb6b: ; /* POP EDI */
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
L_55cb6f: ; /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0055cb69 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55cb69;
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JG 0x0055cb69 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55cb69;
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0055cb83 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55cb83;
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0055ca18 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55ca18;
L_55cb83: ; /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* IMUL EAX,EAX,0x3c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x3cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* ADD EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* IMUL EAX,EAX,0x3c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x3cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* ADD EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* IMUL EAX,EAX,0x3e8 */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x3e8u;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_EAX = (uint32_t)(u76a00_8);
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055cbaa */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cbaa;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EAX,dword ptr [0x005acd20] */
  u63000_4 = M32(0x5acd20u);
  r_OF = SBORROW32(r_EAX, u63000_4);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* SETGE CL */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u18900_1) << 0));
L_55cba6: ; /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* JMP 0x0055cb6b */
  goto L_55cb6b;
L_55cbaa: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EAX,dword ptr [0x005acd30] */
  u63000_4 = M32(0x5acd30u);
  r_OF = SBORROW32(r_EAX, u63000_4);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* SETL CL */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u18700_1) << 0));
  /* JMP 0x0055cba6 */
  goto L_55cba6;
}

void f_55cbb7(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18300_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint64_t u60000_8 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u7400_4 = 0; uint64_t u75900_8 = 0; uint64_t u75a00_8 = 0; uint64_t u75c00_8 = 0; uint32_t u75f00_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x55cbb7u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* CMP dword ptr [EBP + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x0055cc52 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cc52;
  /* MOV EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + 0x10],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* AND dword ptr [EBP + 0x10],0x3 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x3u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* JNZ 0x0055cbe2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cbe2;
  /* SHL ESI,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* MOV EAX,dword ptr [ESI + 0x5acff0] */
  u6800_4 = (uint32_t)(r_ESI + 0x5acff0u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* JMP 0x0055cbeb */
  goto L_55cbeb;
L_55cbe2: ; /* SHL ESI,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* MOV EAX,dword ptr [ESI + 0x5ad024] */
  u6800_4 = (uint32_t)(r_ESI + 0x5ad024u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
L_55cbeb: ; /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* LEA ECX,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_ECX = u6600_4;
  /* IMUL EDX,EDX,0x16d */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_EDX;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x16du;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_EDX = (uint32_t)(u76a00_8);
  /* LEA EAX,[EBX + -0x1] */
  u6600_4 = (uint32_t)(r_EBX + 0xffffffffu);
  r_EAX = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SAR EAX,0x2 */
  u99400_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* PUSH 0x7 */
  u84b00_4 = 0x7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* ADD EDI,EAX */
  r_EDI = (uint32_t)(r_EDI + r_EAX);
  /* LEA EAX,[EDX + EDI*0x1 + 0xffff9c25] */
  u7a00_4 = (uint32_t)(0xffff9c25u + r_EDX);
  u7b00_4 = (uint32_t)(r_EDI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EAX = u7d00_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV EDI */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_EDI;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* CMP EDX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_EDX, u63000_4);
  u63200_4 = (uint32_t)(r_EDX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JG 0x0055cc25 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55cc25;
  /* IMUL EAX,EAX,0x7 */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x7u;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* ADD EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* LEA ECX,[ECX + EAX*0x1 + -0x7] */
  u7100_4 = (uint32_t)(0xfffffff9u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* JMP 0x0055cc2f */
  goto L_55cc2f;
L_55cc25: ; /* IMUL EAX,EAX,0x7 */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x7u;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* ADD EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
L_55cc2f: ; /* CMP dword ptr [EBP + 0x18],0x5 */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055cc6d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cc6d;
  /* CMP dword ptr [EBP + 0x10],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055cc43 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cc43;
  /* MOV ESI,dword ptr [ESI + 0x5acff4] */
  u6800_4 = (uint32_t)(r_ESI + 0x5acff4u);
  u17200_4 = M32(u6800_4);
  r_ESI = u17200_4;
  /* JMP 0x0055cc49 */
  goto L_55cc49;
L_55cc43: ; /* MOV ESI,dword ptr [ESI + 0x5ad028] */
  u6800_4 = (uint32_t)(r_ESI + 0x5ad028u);
  u17200_4 = M32(u6800_4);
  r_ESI = u17200_4;
L_55cc49: ; /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0055cc6d */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55cc6d;
  /* SUB ECX,0x7 */
  r_ECX = (uint32_t)(r_ECX - 0x7u);
  /* JMP 0x0055cc6d */
  goto L_55cc6d;
L_55cc52: ; /* MOV EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST BL,0x3 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x3u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x0055cc63 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cc63;
  /* MOV ECX,dword ptr [EAX*0x4 + 0x5acff0] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x5acff0u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* JMP 0x0055cc6a */
  goto L_55cc6a;
L_55cc63: ; /* MOV ECX,dword ptr [EAX*0x4 + 0x5ad024] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x5ad024u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
L_55cc6a: ; /* ADD ECX,dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX + u17200_4);
L_55cc6d: ; /* CMP dword ptr [EBP + 0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055cc9e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cc9e;
  /* MOV EAX,dword ptr [EBP + 0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [0x005acd1c],ECX */
  W32(0x5acd1cu, r_ECX);
  /* IMUL EAX,EAX,0x3c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x3cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* ADD EAX,dword ptr [EBP + 0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0x28u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* MOV dword ptr [0x005acd18],EBX */
  W32(0x5acd18u, r_EBX);
  /* IMUL EAX,EAX,0x3c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x3cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* ADD EAX,dword ptr [EBP + 0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0x2cu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* IMUL EAX,EAX,0x3e8 */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x3e8u;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_EAX = (uint32_t)(u76a00_8);
  /* ADD EAX,dword ptr [EBP + 0x30] */
  u6600_4 = (uint32_t)(r_EBP + 0x30u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* MOV [0x005acd20],EAX */
  W32(0x5acd20u, r_EAX);
  /* JMP 0x0055ccf3 */
  goto L_55ccf3;
L_55cc9e: ; /* MOV EAX,dword ptr [EBP + 0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [0x005acd2c],ECX */
  W32(0x5acd2cu, r_ECX);
  /* IMUL EAX,EAX,0x3c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x3cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* ADD EAX,dword ptr [EBP + 0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0x28u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* IMUL EAX,EAX,0x3c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x3cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* ADD EAX,dword ptr [0x005acc8c] */
  r_EAX = (uint32_t)(r_EAX + M32(0x5acc8cu));
  /* ADD EAX,dword ptr [EBP + 0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0x2cu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* IMUL EAX,EAX,0x3e8 */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x3e8u;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_EAX = (uint32_t)(u76a00_8);
  /* ADD EAX,dword ptr [EBP + 0x30] */
  u6600_4 = (uint32_t)(r_EBP + 0x30u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  r_SF = (uint8_t)((int32_t)r_EAX < (int32_t)0x0u);
  /* MOV [0x005acd30],EAX */
  W32(0x5acd30u, r_EAX);
  /* JNS 0x0055ccd6 */
  u18300_1 = (uint8_t)(!r_SF);
  if (u18300_1) goto L_55ccd6;
  /* ADD EAX,0x5265c00 */
  r_EAX = (uint32_t)(r_EAX + 0x5265c00u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* MOV [0x005acd30],EAX */
  W32(0x5acd30u, r_EAX);
  /* JMP 0x0055cce7 */
  goto L_55cce7;
L_55ccd6: ; /* MOV EDX,0x5265c00 */
  r_EDX = 0x5265c00u;
  /* CMP EAX,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0055cced */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55cced;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* MOV [0x005acd30],EAX */
  W32(0x5acd30u, r_EAX);
L_55cce7: ; /* MOV dword ptr [0x005acd2c],ECX */
  W32(0x5acd2cu, r_ECX);
L_55cced: ; /* MOV dword ptr [0x005acd28],EBX */
  W32(0x5acd28u, r_EBX);
L_55ccf3: ; /* POP ESI */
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

void f_55ccf7(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u12000_4 = 0; uint32_t u12100_4 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55ccf7u);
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
  /* PUSH 0x57f378 */
  u84f00_4 = 0x57f378u;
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
  /* SUB ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP - 0x14u);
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
  /* MOV EAX,[0x0061d5ec] */
  r_EAX = M32(0x61d5ecu);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055cd56 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cd56;
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f54c] */
  u5ef00_4 = M32(0x61f54cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cd33u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055cd3b */
  if (r_ZF) goto L_55cd3b;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055cd50 */
  goto L_55cd50;
L_55cd3b: ; /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5a0] */
  u5ef00_4 = M32(0x61f5a0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cd46u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055cdf6 */
  if (r_ZF) goto L_55cdf6;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_55cd50: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* MOV [0x0061d5ec],EAX */
  W32(0x61d5ecu, r_EAX);
L_55cd56: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055cd72 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cd72;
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
  /* CALL dword ptr [0x0061f54c] */
  u5ef00_4 = M32(0x61f54cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cd6du);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x0055cdf8 */
  goto L_55cdf8;
L_55cd72: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055cdf6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cdf6;
  /* CMP dword ptr [EBP + 0x18],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055cd84 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cd84;
  /* MOV EAX,[0x0061d49c] */
  r_EAX = M32(0x61d49cu);
  /* MOV dword ptr [EBP + 0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55cd84: ; /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5a0] */
  u5ef00_4 = M32(0x61f5a0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cd92u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x1c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055cdf6 */
  if (r_ZF) goto L_55cdf6;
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
  W32(r_ESP, 0x55cda6u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV ESI,ESP */
  r_ESI = r_ESP;
  /* MOV dword ptr [EBP + -0x20],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JMP 0x0055cdbb */
  goto L_55cdbb;
L_55cdbb: ; /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055cdf6 */
  if (r_ZF) goto L_55cdf6;
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5a0] */
  u5ef00_4 = M32(0x61f5a0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cdd3u);
  { uint32_t t_ = u5ef00_4; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055cdf6 */
  if (r_ZF) goto L_55cdf6;
  /* CMP dword ptr [EBP + 0x14],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055cde0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cde0;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055cde6 */
  goto L_55cde6;
L_55cde0: ; /* PUSH dword ptr [EBP + 0x14] */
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
L_55cde6: ; /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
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
  W32(r_ESP, 0x55cdf4u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x0055cdf8 */
  goto L_55cdf8;
L_55cdf6: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55cdf8: ; /* LEA ESP,[EBP + -0x30] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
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

void f_55cdb0(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55cdb0u);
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

void f_55cdb4(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55cdb4u);
  /* MOV ESP,dword ptr [EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  r_ESP = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055cdf6 */
  if (r_ZF) goto L_55cdf6;
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5a0] */
  u5ef00_4 = M32(0x61f5a0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cdd3u);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055cdf6 */
  if (r_ZF) goto L_55cdf6;
  /* CMP dword ptr [EBP + 0x14],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055cde0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cde0;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055cde6 */
  goto L_55cde6;
L_55cde0: ; /* PUSH dword ptr [EBP + 0x14] */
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
L_55cde6: ; /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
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
  W32(r_ESP, 0x55cdf4u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x0055cdf8 */
  goto L_55cdf8;
L_55cdf6: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55cdf8: ; /* LEA ESP,[EBP + -0x30] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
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

void f_55ce0a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u12000_4 = 0; uint32_t u12100_4 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55ce0au);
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
  /* PUSH 0x57f388 */
  u84f00_4 = 0x57f388u;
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
  /* SUB ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP - 0x14u);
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
  /* MOV EAX,[0x0061d5f0] */
  r_EAX = M32(0x61d5f0u);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055ce69 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ce69;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f54c] */
  u5ef00_4 = M32(0x61f54cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ce46u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055ce4e */
  if (r_ZF) goto L_55ce4e;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055ce63 */
  goto L_55ce63;
L_55ce4e: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5a0] */
  u5ef00_4 = M32(0x61f5a0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ce59u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055cf14 */
  if (r_ZF) goto L_55cf14;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_55ce63: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* MOV [0x0061d5f0],EAX */
  W32(0x61d5f0u, r_EAX);
L_55ce69: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055ce85 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ce85;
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
  /* CALL dword ptr [0x0061f5a0] */
  u5ef00_4 = M32(0x61f5a0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ce80u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x0055cf16 */
  goto L_55cf16;
L_55ce85: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055cf14 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cf14;
  /* CMP dword ptr [EBP + 0x18],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055ce9b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55ce9b;
  /* MOV EAX,[0x0061d49c] */
  r_EAX = M32(0x61d49cu);
  /* MOV dword ptr [EBP + 0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55ce9b: ; /* PUSH ESI */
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f54c] */
  u5ef00_4 = M32(0x61f54cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cea9u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x1c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055cf14 */
  if (r_ZF) goto L_55cf14;
  /* MOV dword ptr [EBP + -0x4],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* ADD EAX,EAX */
  r_EAX = (uint32_t)(r_EAX + r_EAX);
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* AND AL,0xfc */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfcu)) << 0));
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cebfu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV EDI,ESP */
  r_EDI = r_ESP;
  /* MOV dword ptr [EBP + -0x20],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* JMP 0x0055ced4 */
  goto L_55ced4;
L_55ced4: ; /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CMP EDI,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055cf14 */
  if (r_ZF) goto L_55cf14;
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f54c] */
  u5ef00_4 = M32(0x61f54cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ceecu);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055cf14 */
  if (r_ZF) goto L_55cf14;
  /* CMP dword ptr [EBP + 0x14],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x0055cefb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cefb;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055cf01 */
  goto L_55cf01;
L_55cefb: ; /* PUSH dword ptr [EBP + 0x14] */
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
L_55cf01: ; /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  W32(r_ESP, 0x55cf12u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x0055cf16 */
  goto L_55cf16;
L_55cf14: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55cf16: ; /* LEA ESP,[EBP + -0x30] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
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

void f_55cec9(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55cec9u);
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

void f_55cecd(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55cecdu);
  /* MOV ESP,dword ptr [EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  r_ESP = u17200_4;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CMP EDI,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055cf14 */
  if (r_ZF) goto L_55cf14;
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f54c] */
  u5ef00_4 = M32(0x61f54cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55ceecu);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055cf14 */
  if (r_ZF) goto L_55cf14;
  /* CMP dword ptr [EBP + 0x14],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x0055cefb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cefb;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x0055cf01 */
  goto L_55cf01;
L_55cefb: ; /* PUSH dword ptr [EBP + 0x14] */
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
L_55cf01: ; /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  W32(r_ESP, 0x55cf12u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x0055cf16 */
  goto L_55cf16;
L_55cf14: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55cf16: ; /* LEA ESP,[EBP + -0x30] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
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

void f_55cf28(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x55cf28u);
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
  /* JNC 0x0055cf71 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55cf71;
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
  /* JZ 0x0055cf71 */
  if (r_ZF) goto L_55cf71;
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
  W32(r_ESP, 0x55cf57u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558b78(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055cf81 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cf61u);
  { cpu->ESP = r_ESP; f_55cf81(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL 0x00558bd7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cf69u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_558bd7(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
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
L_55cf71: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cf76u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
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

void f_55cf81(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x55cf81u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* MOV ESI,0x8000 */
  r_ESI = 0x8000u;
  /* MOV ECX,dword ptr [ECX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* LEA EDX,[ECX + EAX*0x4 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
  /* MOV CL,byte ptr [ECX + EAX*0x4 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV AL,CL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_ECX)) << 0));
  /* AND EAX,0x80 */
  r_EAX = (uint32_t)(r_EAX & 0x80u);
  /* CMP dword ptr [ESP + 0xc],ESI */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055cfb7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cfb7;
  /* AND CL,0x7f */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) & 0x7fu)) << 0));
  /* JMP 0x0055cfc4 */
  goto L_55cfc4;
L_55cfb7: ; /* CMP dword ptr [ESP + 0xc],0x4000 */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  u61500_4 = u17200_4;
  u61700_4 = (uint32_t)(u61500_4 - 0x4000u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x0055cfd2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55cfd2;
  /* OR CL,0x80 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) | 0x80u)) << 0));
L_55cfc4: ; /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* MOV byte ptr [EDX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EDX, ua100_1);
  /* AND AX,0xc000 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & 0xc000u)) << 0));
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55cfd2: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55cfd7u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x16 */
  ua300_4 = 0x16u;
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

void f_55d003(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55d003u);
  /* CMP dword ptr [0x0061ed98],0x0 */
  u61b00_4 = M32(0x61ed98u);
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
  /* MOV ESI,dword ptr [0x0061d2bc] */
  r_ESI = M32(0x61d2bcu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x0055d07a */
  if (r_ZF) goto L_55d07a;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055d034 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d034;
  /* CMP dword ptr [0x0061d2c4],ESI */
  u62400_4 = M32(0x61d2c4u);
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055d07a */
  if (r_ZF) goto L_55d07a;
  /* CALL 0x0055d0bf */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d026u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55d0bf(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055d07a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d07a;
  /* MOV ESI,dword ptr [0x0061d2bc] */
  r_ESI = M32(0x61d2bcu);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d07a */
  if (r_ZF) goto L_55d07a;
L_55d034: ; /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d07a */
  if (r_ZF) goto L_55d07a;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d042u);
  { cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
L_55d045: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d07a */
  if (r_ZF) goto L_55d07a;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d051u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JBE 0x0055d06d */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55d06d;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* CMP byte ptr [EAX + EDI*0x1],0x3d */
  u6a00_4 = (uint32_t)(r_EDI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x3du);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055d06d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d06d;
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* CALL 0x0055d080 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d066u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55d080(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d072 */
  if (r_ZF) goto L_55d072;
L_55d06d: ; /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* JMP 0x0055d045 */
  goto L_55d045;
L_55d072: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* LEA EAX,[EAX + EDI*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EAX);
  u7200_4 = (uint32_t)(r_EDI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* JMP 0x0055d07c */
  goto L_55d07c;
L_55d07a: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55d07c: ; /* POP EDI */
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

void f_55d080(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55d080u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* CMP dword ptr [EBP + 0x10],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055d08d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d08d;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55d08d: ; /* PUSH dword ptr [0x0061d60c] */
  u41500_4 = M32(0x61d60cu);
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [0x0061d8a4] */
  u41500_4 = M32(0x61d8a4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055d12d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d0acu);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_55d12d(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055d0ba */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d0ba;
  /* MOV EAX,0x7fffffff */
  r_EAX = 0x7fffffffu;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55d0ba: ; /* ADD EAX,-0x2 */
  r_EAX = (uint32_t)(r_EAX + 0xfffffffeu);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55d0bf(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55d0bfu);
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
  /* MOV ESI,dword ptr [0x0061d2c4] */
  r_ESI = M32(0x61d2c4u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055d120 */
  if (r_ZF) goto L_55d120;
  /* MOV EBX,dword ptr [0x0061f67c] */
  r_EBX = M32(0x61f67cu);
L_55d0d8: ; /* PUSH EDI */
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
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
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
  /* CALL EBX */
  u5ef00_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d0e4u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* CMP EBP,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBP - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055d128 */
  if (r_ZF) goto L_55d128;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d0f0u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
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
  /* JZ 0x0055d128 */
  if (r_ZF) goto L_55d128;
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  u41500_4 = u17200_4;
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
  /* CALL EBX */
  u5ef00_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d106u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d128 */
  if (r_ZF) goto L_55d128;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055d3d5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d114u);
  { cpu->ESP = r_ESP; f_55d3d5(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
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
  /* JNZ 0x0055d0d8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d0d8;
L_55d120: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55d122: ; /* POP EDI */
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55d128: ; /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x0055d122 */
  goto L_55d122;
}

void f_55d12d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u12000_4 = 0; uint32_t u12100_4 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55d12du);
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
  /* PUSH 0x57f398 */
  u84f00_4 = 0x57f398u;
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
  /* SUB ESP,0x30 */
  r_ESP = (uint32_t)(r_ESP - 0x30u);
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
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP dword ptr [0x0061d5f4],EBX */
  u62400_4 = M32(0x61d5f4u);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* JNZ 0x0055d1a0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d1a0;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,0x57f144 */
  r_EAX = 0x57f144u;
  /* PUSH EAX */
  u41500_4 = r_EAX;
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f544] */
  u5ef00_4 = M32(0x61f544u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d171u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d17d */
  if (r_ZF) goto L_55d17d;
  /* MOV dword ptr [0x0061d5f4],EDI */
  W32(0x61d5f4u, r_EDI);
  /* JMP 0x0055d1a0 */
  goto L_55d1a0;
L_55d17d: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,0x57f140 */
  r_EAX = 0x57f140u;
  /* PUSH EAX */
  u41500_4 = r_EAX;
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f548] */
  u5ef00_4 = M32(0x61f548u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d18eu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* MOV dword ptr [0x0061d5f4],0x2 */
  W32(0x61d5f4u, 0x2u);
L_55d1a0: ; /* MOV ESI,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0055d1b7 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55d1b7;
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
  /* CALL 0x0055d3aa */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d1b0u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55d3aa(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV dword ptr [EBP + 0x14],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_55d1b7: ; /* CMP dword ptr [EBP + 0x1c],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EBX);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JLE 0x0055d1cc */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55d1cc;
  /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055d3aa */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d1c7u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55d3aa(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + 0x1c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55d1cc: ; /* MOV EAX,[0x0061d5f4] */
  r_EAX = M32(0x61d5f4u);
  /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055d1f1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d1f1;
  /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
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
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f548] */
  u5ef00_4 = M32(0x61f548u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d1ecu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; }
  /* JMP 0x0055d398 */
  goto L_55d398;
L_55d1f1: ; /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055d396 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d396;
  /* CMP dword ptr [EBP + 0x20],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055d206 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d206;
  /* MOV EAX,[0x0061d49c] */
  r_EAX = M32(0x61d49cu);
  /* MOV dword ptr [EBP + 0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_55d206: ; /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055d213 */
  if (r_ZF) goto L_55d213;
  /* CMP dword ptr [EBP + 0x1c],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055d2ab */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d2ab;
L_55d213: ; /* CMP ESI,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x0055d220 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d220;
L_55d218: ; /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_55d21a: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_EAX = u84300_4;
  /* JMP 0x0055d398 */
  goto L_55d398;
L_55d220: ; /* CMP dword ptr [EBP + 0x1c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EDI);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JLE 0x0055d22c */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55d22c;
L_55d225: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* JMP 0x0055d398 */
  goto L_55d398;
L_55d22c: ; /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JG 0x0055d271 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55d271;
  /* LEA EAX,[EBP + -0x3c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5ac] */
  u5ef00_4 = M32(0x61f5acu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d23du);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0055d275 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55d275;
  /* CMP dword ptr [EBP + -0x3c],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc4u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x2u);
  /* JC 0x0055d271 */
  if (r_CF) goto L_55d271;
  /* LEA EAX,[EBP + -0x36] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffcau);
  r_EAX = u6600_4;
  /* CMP byte ptr [EBP + -0x36],BL */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffcau);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055d271 */
  if (r_ZF) goto L_55d271;
L_55d257: ; /* MOV DL,byte ptr [EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP DL,BL */
  u62700_1 = ((uint8_t)r_EBX);
  u62900_1 = (uint8_t)(((uint8_t)r_EDX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JZ 0x0055d271 */
  if (r_ZF) goto L_55d271;
  /* MOV ECX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV CL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP CL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  u62700_1 = u17000_1;
  r_CF = (uint8_t)(((uint8_t)r_ECX) < u62700_1);
  /* JC 0x0055d26b */
  if (r_CF) goto L_55d26b;
  /* CMP CL,DL */
  u62700_1 = ((uint8_t)r_EDX);
  r_CF = (uint8_t)(((uint8_t)r_ECX) < u62700_1);
  u62900_1 = (uint8_t)(((uint8_t)r_ECX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JBE 0x0055d218 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55d218;
L_55d26b: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP byte ptr [EAX],BL */
  u17000_1 = M8(r_EAX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x0055d257 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d257;
L_55d271: ; /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055d21a */
  goto L_55d21a;
L_55d275: ; /* CMP dword ptr [EBP + 0x1c],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EBX);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JLE 0x0055d2ab */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55d2ab;
  /* CMP dword ptr [EBP + -0x3c],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc4u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x2u);
  /* JC 0x0055d225 */
  if (r_CF) goto L_55d225;
  /* LEA EAX,[EBP + -0x36] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffcau);
  r_EAX = u6600_4;
  /* CMP byte ptr [EBP + -0x36],BL */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffcau);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055d225 */
  if (r_ZF) goto L_55d225;
L_55d288: ; /* MOV DL,byte ptr [EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP DL,BL */
  u62700_1 = ((uint8_t)r_EBX);
  u62900_1 = (uint8_t)(((uint8_t)r_EDX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JZ 0x0055d225 */
  if (r_ZF) goto L_55d225;
  /* MOV ECX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV CL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP CL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  u62700_1 = u17000_1;
  r_CF = (uint8_t)(((uint8_t)r_ECX) < u62700_1);
  /* JC 0x0055d2a0 */
  if (r_CF) goto L_55d2a0;
  /* CMP CL,DL */
  u62700_1 = ((uint8_t)r_EDX);
  r_CF = (uint8_t)(((uint8_t)r_ECX) < u62700_1);
  u62900_1 = (uint8_t)(((uint8_t)r_ECX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JBE 0x0055d218 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55d218;
L_55d2a0: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP byte ptr [EAX],BL */
  u17000_1 = M8(r_EAX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x0055d288 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d288;
  /* JMP 0x0055d225 */
  goto L_55d225;
L_55d2ab: ; /* PUSH EBX */
  u41500_4 = r_EBX;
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
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f580] */
  u5ef00_4 = M32(0x61f580u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d2bcu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x1c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* MOV dword ptr [EBP + -0x4],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* ADD EAX,EAX */
  r_EAX = (uint32_t)(r_EAX + r_EAX);
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* AND AL,0xfc */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfcu)) << 0));
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d2d6u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV EAX,ESP */
  r_EAX = r_ESP;
  /* MOV dword ptr [EBP + -0x24],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055d2fa */
  goto L_55d2fa;
L_55d2fa: ; /* CMP dword ptr [EBP + -0x24],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [0x0061f580] */
  r_ESI = M32(0x61f580u);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d319u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d32cu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV dword ptr [EBP + -0x20],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* MOV dword ptr [EBP + -0x4],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ESI + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* AND AL,0xfc */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfcu)) << 0));
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d345u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV EDI,ESP */
  r_EDI = r_ESP;
  /* MOV dword ptr [EBP + -0x28],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055d365 */
  goto L_55d365;
L_55d365: ; /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f580] */
  u5ef00_4 = M32(0x61f580u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d37cu);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* CALL dword ptr [0x0061f544] */
  u5ef00_4 = M32(0x61f544u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d394u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; }
  /* JMP 0x0055d398 */
  goto L_55d398;
L_55d396: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55d398: ; /* LEA ESP,[EBP + -0x4c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffb4u);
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55d2e4(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55d2e4u);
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

void f_55d2e8(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55d2e8u);
  /* MOV ESP,dword ptr [EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  r_ESP = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV dword ptr [EBP + -0x24],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* MOV ESI,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* CMP dword ptr [EBP + -0x24],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [0x0061f580] */
  r_ESI = M32(0x61f580u);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d319u);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d32cu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV dword ptr [EBP + -0x20],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* MOV dword ptr [EBP + -0x4],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ESI + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* AND AL,0xfc */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfcu)) << 0));
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d345u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x18],ESP */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_ESP;
  W32(u6600_4, ua300_4);
  /* MOV EDI,ESP */
  r_EDI = r_ESP;
  /* MOV dword ptr [EBP + -0x28],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055d365 */
  goto L_55d365;
L_55d365: ; /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f580] */
  u5ef00_4 = M32(0x61f580u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d37cu);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* CALL dword ptr [0x0061f544] */
  u5ef00_4 = M32(0x61f544u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d394u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x0055d398 */
  goto L_55d398;
L_55d396: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55d398: ; /* LEA ESP,[EBP + -0x4c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffb4u);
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

void f_55d353(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55d353u);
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

void f_55d357(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55d357u);
  /* MOV ESP,dword ptr [EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  r_ESP = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* MOV ESI,dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f580] */
  u5ef00_4 = M32(0x61f580u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d37cu);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d396 */
  if (r_ZF) goto L_55d396;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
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
  /* CALL dword ptr [0x0061f544] */
  u5ef00_4 = M32(0x61f544u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d394u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; }
  /* JMP 0x0055d398 */
  goto L_55d398;
L_55d396: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55d398: ; /* LEA ESP,[EBP + -0x4c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffb4u);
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

void f_55d3aa(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55d3aau);
  /* MOV EDX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[EDX + -0x1] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffffu);
  r_ECX = u6600_4;
  /* JZ 0x0055d3c7 */
  if (r_ZF) goto L_55d3c7;
L_55d3ba: ; /* CMP byte ptr [EAX],0x0 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055d3c7 */
  if (r_ZF) goto L_55d3c7;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055d3ba */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d3ba;
L_55d3c7: ; /* CMP byte ptr [EAX],0x0 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JNZ 0x0055d3d2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d3d2;
  /* SUB EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55d3d2: ; /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55d3d5(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55d3d5u);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP dword ptr [EBP + 0x8],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055d439 */
  if (r_ZF) goto L_55d439;
  /* PUSH 0x3d */
  u84b00_4 = 0x3du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055d61b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d3eeu);
  { cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55d61b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x8],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JZ 0x0055d439 */
  if (r_ZF) goto L_55d439;
  /* CMP dword ptr [EBP + 0x8],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055d439 */
  if (r_ZF) goto L_55d439;
  /* MOV EAX,[0x0061d2bc] */
  r_EAX = M32(0x61d2bcu);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP byte ptr [ESI + 0x1],BL */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* SETZ BL */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* CMP EAX,dword ptr [0x0061d2c0] */
  u63000_4 = M32(0x61d2c0u);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x0055d41f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d41f;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055d5b4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d419u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55d5b4(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV [0x0061d2bc],EAX */
  W32(0x61d2bcu, r_EAX);
L_55d41f: ; /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055d477 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d477;
  /* CMP dword ptr [EBP + 0xc],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055d441 */
  if (r_ZF) goto L_55d441;
  /* CMP dword ptr [0x0061d2c4],EDI */
  u62400_4 = M32(0x61d2c4u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055d441 */
  if (r_ZF) goto L_55d441;
  /* CALL 0x0055d0bf */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d435u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55d0bf(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d477 */
  if (r_ZF) goto L_55d477;
L_55d439: ; /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
L_55d43c: ; /* POP EDI */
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
L_55d441: ; /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055d555 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d555;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d450u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV [0x0061d2bc],EAX */
  W32(0x61d2bcu, r_EAX);
  /* JZ 0x0055d439 */
  if (r_ZF) goto L_55d439;
  /* MOV dword ptr [EAX],EDI */
  ua300_4 = r_EDI;
  W32(r_EAX, ua300_4);
  /* CMP dword ptr [0x0061d2c4],EDI */
  u62400_4 = M32(0x61d2c4u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055d477 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d477;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d46bu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV [0x0061d2c4],EAX */
  W32(0x61d2c4u, r_EAX);
  /* JZ 0x0055d439 */
  if (r_ZF) goto L_55d439;
  /* MOV dword ptr [EAX],EDI */
  ua300_4 = r_EDI;
  W32(r_EAX, ua300_4);
L_55d477: ; /* SUB ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = (uint32_t)(r_ESI - u17200_4);
  /* MOV EDI,dword ptr [0x0061d2bc] */
  r_EDI = M32(0x61d2bcu);
  /* MOV dword ptr [EBP + -0x4],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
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
  /* CALL 0x0055d55c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d48cu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55d55c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JL 0x0055d4d7 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55d4d7;
  /* CMP dword ptr [EDI],0x0 */
  u17200_4 = M32(r_EDI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055d4d7 */
  if (r_ZF) goto L_55d4d7;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d4cf */
  if (r_ZF) goto L_55d4cf;
  /* PUSH dword ptr [EDI + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDI,[EDI + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_EDI = u6c00_4;
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d4a8u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55d4a9: ; /* CMP dword ptr [EDI],0x0 */
  u17200_4 = M32(r_EDI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055d4b9 */
  if (r_ZF) goto L_55d4b9;
  /* MOV EAX,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* MOV dword ptr [EDI],EAX */
  ua300_4 = r_EAX;
  W32(r_EDI, ua300_4);
  /* ADD EDI,0x4 */
  r_EDI = (uint32_t)(r_EDI + 0x4u);
  /* JMP 0x0055d4a9 */
  goto L_55d4a9;
L_55d4b9: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055750b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d4c7u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55750b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x0055d509 */
  if (r_ZF) goto L_55d509;
  /* JMP 0x0055d504 */
  goto L_55d504;
L_55d4cf: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ESI*0x4],EAX */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  ua300_4 = r_EAX;
  W32(u6c00_4, ua300_4);
  /* JMP 0x0055d509 */
  goto L_55d509;
L_55d4d7: ; /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055d555 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d555;
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x0055d4e1 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55d4e1;
  /* NEG ESI */
  r_ESI = (uint32_t)(-r_ESI);
L_55d4e1: ; /* LEA EAX,[ESI*0x4 + 0x8] */
  u6d00_4 = (uint32_t)(r_ESI * 0x4u);
  u6f00_4 = (uint32_t)(0x8u + u6d00_4);
  r_EAX = u6f00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055750b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d4efu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55750b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x0055d439 */
  if (r_ZF) goto L_55d439;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX + ESI*0x4],ECX */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua300_4 = r_ECX;
  W32(u6c00_4, ua300_4);
  /* AND dword ptr [EAX + ESI*0x4 + 0x4],0x0 */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = M32(u7400_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u7400_4, ua300_4);
L_55d504: ; /* MOV [0x0061d2bc],EAX */
  W32(0x61d2bcu, r_EAX);
L_55d509: ; /* CMP dword ptr [EBP + 0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055d555 */
  if (r_ZF) goto L_55d555;
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d517u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d51fu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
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
  /* JZ 0x0055d555 */
  if (r_ZF) goto L_55d555;
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d530u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* SUB EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* ADD EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* AND byte ptr [EAX],0x0 */
  ua100_1 = M8(r_EAX);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_EAX, ua100_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* NEG EBX */
  r_CF = (uint8_t)(r_EBX != 0x0u);
  r_EBX = (uint32_t)(-r_EBX);
  /* SBB EBX,EBX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EBX - r_EBX);
  r_EBX = (uint32_t)(u49000_4 - u48c00_4);
  /* NOT EBX */
  r_EBX = (uint32_t)(~r_EBX);
  /* AND EBX,EAX */
  r_EBX = (uint32_t)(r_EBX & r_EAX);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f540] */
  u5ef00_4 = M32(0x61f540u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d54eu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d554u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55d555: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x0055d43c */
  goto L_55d43c;
}

void f_55d55c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u60a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55d55cu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [0x0061d2bc] */
  r_ESI = M32(0x61d2bcu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d597 */
  if (r_ZF) goto L_55d597;
  /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
L_55d56e: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055d080 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d579u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55d080(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055d58d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d58d;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV AL,byte ptr [EAX + EDI*0x1] */
  u6a00_4 = (uint32_t)(r_EDI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x3d */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x3du);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0055d5a7 */
  if (r_ZF) goto L_55d5a7;
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055d5a7 */
  if (r_ZF) goto L_55d5a7;
L_55d58d: ; /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055d56e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d56e;
L_55d597: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SUB EAX,dword ptr [0x0061d2bc] */
  r_EAX = (uint32_t)(r_EAX - M32(0x61d2bcu));
  /* SAR EAX,0x2 */
  u99400_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
L_55d5a4: ; /* POP EDI */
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
L_55d5a7: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SUB EAX,dword ptr [0x0061d2bc] */
  r_EAX = (uint32_t)(r_EAX - M32(0x61d2bcu));
  /* SAR EAX,0x2 */
  u99400_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* JMP 0x0055d5a4 */
  goto L_55d5a4;
}

void f_55d5b4(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55d5b4u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055d5c3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d5c3;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55d5c3: ; /* CMP dword ptr [EDI],0x0 */
  u17200_4 = M32(r_EDI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* LEA EAX,[EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  r_EAX = u6600_4;
  /* JZ 0x0055d5d5 */
  if (r_ZF) goto L_55d5d5;
L_55d5cb: ; /* MOV EDX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EDX = u17200_4;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055d5cb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d5cb;
L_55d5d5: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ECX*0x4 + 0x4] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x4u + u6d00_4);
  r_EAX = u6f00_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d5e5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EBP,ESI */
  r_EBP = r_ESI;
  /* JNZ 0x0055d5f6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d5f6;
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e702 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d5f5u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e702(cpu); r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55d5f6: ; /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* MOV EBX,EDI */
  r_EBX = r_EDI;
L_55d5fa: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055d611 */
  if (r_ZF) goto L_55d611;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* ADD EBX,0x4 */
  r_EBX = (uint32_t)(r_EBX + 0x4u);
  /* CALL 0x0055d6b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d607u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55d6b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* MOV EAX,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EAX = u17200_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* JMP 0x0055d5fa */
  goto L_55d5fa;
L_55d611: ; /* AND dword ptr [ESI],0x0 */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_ESI, ua300_4);
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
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
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55d61b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint16_t ua4400_2 = 0;
  PROF_ENTER(0x55d61bu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* CMP dword ptr [0x0061d69c],0x0 */
  u61b00_4 = M32(0x61d69cu);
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
  /* JNZ 0x0055d638 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55d638;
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
  /* CALL 0x0055a320 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d634u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_55a320(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x0055d6ae */
  goto L_55d6ae;
L_55d638: ; /* PUSH 0x19 */
  u84b00_4 = 0x19u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d63fu);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55d643: ; /* MOVZX BX,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EBX = (uint32_t)((r_EBX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* TEST BX,BX */
  ua4400_2 = (uint16_t)(((uint16_t)r_EBX) & ((uint16_t)r_EBX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* JZ 0x0055d696 */
  if (r_ZF) goto L_55d696;
  /* MOVZX EAX,BL */
  r_EAX = (uint32_t)((uint8_t)r_EBX);
  /* TEST byte ptr [EAX + 0x61d7a1],0x4 */
  u6800_4 = (uint32_t)(r_EAX + 0x61d7a1u);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055d672 */
  if (r_ZF) goto L_55d672;
  /* MOV AL,byte ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0055d67d */
  if (r_ZF) goto L_55d67d;
  /* MOVZX ECX,BX */
  r_ECX = (uint32_t)((uint16_t)r_EBX);
  /* MOVZX EAX,AL */
  r_EAX = (uint32_t)((uint8_t)r_EAX);
  /* SHL ECX,0x8 */
  u9c000_4 = (uint32_t)(0x8u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* CMP dword ptr [EBP + 0xc],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055d689 */
  if (r_ZF) goto L_55d689;
  /* JMP 0x0055d67a */
  goto L_55d67a;
L_55d672: ; /* MOVZX EAX,BX */
  r_EAX = (uint32_t)((uint16_t)r_EBX);
  /* CMP dword ptr [EBP + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055d696 */
  if (r_ZF) goto L_55d696;
L_55d67a: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* JMP 0x0055d643 */
  goto L_55d643;
L_55d67d: ; /* PUSH 0x19 */
  u84b00_4 = 0x19u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d684u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x0055d6ae */
  goto L_55d6ae;
L_55d689: ; /* PUSH 0x19 */
  u84b00_4 = 0x19u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d690u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* LEA EAX,[ESI + -0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffffu);
  r_EAX = u6600_4;
  /* JMP 0x0055d6ae */
  goto L_55d6ae;
L_55d696: ; /* PUSH 0x19 */
  u84b00_4 = 0x19u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d69du);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOVZX ECX,BX */
  r_ECX = (uint32_t)((uint16_t)r_EBX);
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* NOT EAX */
  r_EAX = (uint32_t)(~r_EAX);
  /* AND EAX,ESI */
  r_EAX = (uint32_t)(r_EAX & r_ESI);
L_55d6ae: ; /* POP ESI */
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

void f_55d6b2(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55d6b2u);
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
  /* JZ 0x0055d6d9 */
  if (r_ZF) goto L_55d6d9;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d6c1u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d6c8u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x0055d6d9 */
  if (r_ZF) goto L_55d6d9;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55d6d5u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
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
L_55d6d9: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55d830(rt_cpu *cpu) {
  
  PROF_ENTER(0x55d830u);
  /* JMP dword ptr [0x0061f5bc] */
  { uint32_t t_ = M32(0x61f5bcu); switch (t_) {  default:  PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
}

void f_55d9f8(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55d9f8u);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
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
  /* CALL 0x00557928 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55da05u);
  { cpu->ESP = r_ESP; f_557928(cpu); r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55da09(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x55da09u);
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
  /* JNC 0x0055da7b */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55da7b;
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
  /* JZ 0x0055da7b */
  if (r_ZF) goto L_55da7b;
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
  /* CALL 0x00558b78 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55da39u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558b78(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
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
  /* CALL 0x0055798d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55da43u);
  { cpu->ESP = r_ESP; f_55798d(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* OR EBX,0xffffffff */
  r_EBX = (uint32_t)(r_EBX | 0xffffffffu);
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055da6e */
  if (r_ZF) goto L_55da6e;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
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
  /* CALL 0x0055798d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55da59u);
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55798d(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055da6e */
  if (r_ZF) goto L_55da6e;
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
  /* CALL 0x0055798d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55da6bu);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55798d(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
L_55da6e: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558bd7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55da74u);
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_558bd7(cpu); r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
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
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55da7b: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55da80u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55da8bu);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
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

void f_560000(rt_cpu *cpu) {
  
  PROF_ENTER(0x560000u);
  /* INT3 */
  rt_trap(0x560000u); return;
}

void f_560001(rt_cpu *cpu) {
  
  PROF_ENTER(0x560001u);
  /* INT3 */
  rt_trap(0x560001u); return;
}

void f_560020(rt_cpu *cpu) {
  
  PROF_ENTER(0x560020u);
  /* INT3 */
  rt_trap(0x560020u); return;
}

void f_560065(rt_cpu *cpu) {
  
  PROF_ENTER(0x560065u);
  /* INT3 */
  rt_trap(0x560065u); return;
}

void f_56010f(rt_cpu *cpu) {
  
  PROF_ENTER(0x56010fu);
  /* INT3 */
  rt_trap(0x56010fu); return;
}

void f_562210(rt_cpu *cpu) {
  
  PROF_ENTER(0x562210u);
  /* INT3 */
  rt_trap(0x562210u); return;
}

void f_565345(rt_cpu *cpu) {
  
  PROF_ENTER(0x565345u);
  /* INT3 */
  rt_trap(0x565345u); return;
}

void f_56a681(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a681u);
  /* INT3 */
  rt_trap(0x56a681u); return;
}

void f_56a6e1(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a6e1u);
  /* INT3 */
  rt_trap(0x56a6e1u); return;
}

void f_56a6e3(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a6e3u);
  /* INT3 */
  rt_trap(0x56a6e3u); return;
}

void f_56a6e5(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a6e5u);
  /* INT3 */
  rt_trap(0x56a6e5u); return;
}

void f_56a6e7(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a6e7u);
  /* INT3 */
  rt_trap(0x56a6e7u); return;
}

void f_56a6e9(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a6e9u);
  /* INT3 */
  rt_trap(0x56a6e9u); return;
}

void f_56a6eb(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a6ebu);
  /* INT3 */
  rt_trap(0x56a6ebu); return;
}

void f_56a6ed(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a6edu);
  /* INT3 */
  rt_trap(0x56a6edu); return;
}

void f_56a6ef(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a6efu);
  /* INT3 */
  rt_trap(0x56a6efu); return;
}

void f_56a6f1(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a6f1u);
  /* INT3 */
  rt_trap(0x56a6f1u); return;
}

void f_56a6f3(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a6f3u);
  /* INT3 */
  rt_trap(0x56a6f3u); return;
}

void f_56a6fe(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a6feu);
  /* INT3 */
  rt_trap(0x56a6feu); return;
}

void f_56a6ff(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a6ffu);
  /* INT3 */
  rt_trap(0x56a6ffu); return;
}

void f_56a700(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a700u);
  /* INT3 */
  rt_trap(0x56a700u); return;
}

void f_56a701(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a701u);
  /* INT3 */
  rt_trap(0x56a701u); return;
}

void f_56a702(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a702u);
  /* INT3 */
  rt_trap(0x56a702u); return;
}

void f_56a703(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a703u);
  /* INT3 */
  rt_trap(0x56a703u); return;
}

void f_56a704(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a704u);
  /* INT3 */
  rt_trap(0x56a704u); return;
}

void f_56a705(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a705u);
  /* INT3 */
  rt_trap(0x56a705u); return;
}

void f_56a706(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a706u);
  /* INT3 */
  rt_trap(0x56a706u); return;
}

void f_56a707(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a707u);
  /* INT3 */
  rt_trap(0x56a707u); return;
}

void f_56a708(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a708u);
  /* INT3 */
  rt_trap(0x56a708u); return;
}

void f_56a70a(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a70au);
  /* INT3 */
  rt_trap(0x56a70au); return;
}

void f_56a70c(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a70cu);
  /* INT3 */
  rt_trap(0x56a70cu); return;
}

void f_56a70e(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a70eu);
  /* INT3 */
  rt_trap(0x56a70eu); return;
}

void f_56a710(rt_cpu *cpu) {
  
  PROF_ENTER(0x56a710u);
  /* INT3 */
  rt_trap(0x56a710u); return;
}
