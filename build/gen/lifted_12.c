#include "lifted.h"

void f_402504(rt_cpu *cpu) {
  
  PROF_ENTER(0x402504u);
  /* JMP 0x004379f0 */
  {  PROF_EXIT(); f_4379f0(cpu); return; }
}

void f_402509(rt_cpu *cpu) {
  
  PROF_ENTER(0x402509u);
  /* JMP 0x00435300 */
  {  PROF_EXIT(); f_435300(cpu); return; }
}

void f_40250e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40250eu);
  /* JMP 0x004d74a0 */
  {  PROF_EXIT(); f_4d74a0(cpu); return; }
}

void f_402513(rt_cpu *cpu) {
  
  PROF_ENTER(0x402513u);
  /* JMP 0x00485470 */
  {  PROF_EXIT(); f_485470(cpu); return; }
}

void f_402518(rt_cpu *cpu) {
  
  PROF_ENTER(0x402518u);
  /* JMP 0x0047c370 */
  {  PROF_EXIT(); f_47c370(cpu); return; }
}

void f_40251d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40251du);
  /* JMP 0x004480f0 */
  {  PROF_EXIT(); f_4480f0(cpu); return; }
}

void f_402522(rt_cpu *cpu) {
  
  PROF_ENTER(0x402522u);
  /* JMP 0x0045d7d0 */
  {  PROF_EXIT(); f_45d7d0(cpu); return; }
}

void f_402527(rt_cpu *cpu) {
  
  PROF_ENTER(0x402527u);
  /* JMP 0x004df2b0 */
  {  PROF_EXIT(); f_4df2b0(cpu); return; }
}

void f_40252c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40252cu);
  /* JMP 0x004aee20 */
  {  PROF_EXIT(); f_4aee20(cpu); return; }
}

void f_402531(rt_cpu *cpu) {
  
  PROF_ENTER(0x402531u);
  /* JMP 0x004206c0 */
  {  PROF_EXIT(); f_4206c0(cpu); return; }
}

void f_402536(rt_cpu *cpu) {
  
  PROF_ENTER(0x402536u);
  /* JMP 0x004be780 */
  {  PROF_EXIT(); f_4be780(cpu); return; }
}

void f_40253b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40253bu);
  /* JMP 0x004917b0 */
  {  PROF_EXIT(); f_4917b0(cpu); return; }
}

void f_402540(rt_cpu *cpu) {
  
  PROF_ENTER(0x402540u);
  /* JMP 0x004d7600 */
  {  PROF_EXIT(); f_4d7600(cpu); return; }
}

void f_402545(rt_cpu *cpu) {
  
  PROF_ENTER(0x402545u);
  /* JMP 0x0041b900 */
  {  PROF_EXIT(); f_41b900(cpu); return; }
}

void f_40254a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40254au);
  /* JMP 0x004e3d50 */
  {  PROF_EXIT(); f_4e3d50(cpu); return; }
}

void f_40254f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x40254fu);
  /* JMP 0x004bdad0 */
  goto L_4bdad0;
L_4bdad0: ; /* MOV EAX,[0x005f0b8b] */
  r_EAX = M32(0x5f0b8bu);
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
  /* JNZ 0x004bdae9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bdae9;
  /* CALL 0x004023a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdae4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4023a6(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
L_4bdae9: ; /* PUSH 0xc1c80000 */
  u84f00_4 = 0xc1c80000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402554 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdaf5u);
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
  /* JZ 0x004bdb3a */
  if (r_ZF) goto L_4bdb3a;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdb0cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bdb3a */
  if (r_ZF) goto L_4bdb3a;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdb16u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* JNZ 0x004bdb2b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bdb2b;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x004bdb31 */
  goto L_4bdb31;
L_4bdb2b: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdb31u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4bdb31: ; /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004017b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdb3au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4bdb3a: ; /* MOV EDX,0x64 */
  r_EDX = 0x64u;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdb46u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,0x19 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x19u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x19u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x004bdb7a */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4bdb7a;
  /* PUSH 0x21 */
  u84b00_4 = 0x21u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdb54u);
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
  W32(r_ESP, 0x4bdb69u);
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
L_4bdb7a: ; /* PUSH 0x22 */
  u84b00_4 = 0x22u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdb83u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x1f */
  u84b00_4 = 0x1fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdb8cu);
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

void f_402554(rt_cpu *cpu) {
  
  PROF_ENTER(0x402554u);
  /* JMP 0x004d7370 */
  {  PROF_EXIT(); f_4d7370(cpu); return; }
}

void f_402559(rt_cpu *cpu) {
  
  PROF_ENTER(0x402559u);
  /* JMP 0x00487fc0 */
  {  PROF_EXIT(); f_487fc0(cpu); return; }
}

void f_40255e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40255eu);
  /* JMP 0x004df080 */
  {  PROF_EXIT(); f_4df080(cpu); return; }
}

void f_402563(rt_cpu *cpu) {
  
  PROF_ENTER(0x402563u);
  /* JMP 0x004200e0 */
  {  PROF_EXIT(); f_4200e0(cpu); return; }
}

void f_402568(rt_cpu *cpu) {
  
  PROF_ENTER(0x402568u);
  /* JMP 0x0047caa0 */
  {  PROF_EXIT(); f_47caa0(cpu); return; }
}

void f_40256d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40256du);
  /* JMP 0x004c52d0 */
  {  PROF_EXIT(); f_4c52d0(cpu); return; }
}

void f_402572(rt_cpu *cpu) {
  
  PROF_ENTER(0x402572u);
  /* JMP 0x0042c000 */
  {  PROF_EXIT(); f_42c000(cpu); return; }
}

void f_402577(rt_cpu *cpu) {
  
  PROF_ENTER(0x402577u);
  /* JMP 0x004cbe20 */
  {  PROF_EXIT(); f_4cbe20(cpu); return; }
}

void f_40257c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40257cu);
  /* JMP 0x004188f0 */
  {  PROF_EXIT(); f_4188f0(cpu); return; }
}

void f_402581(rt_cpu *cpu) {
  
  PROF_ENTER(0x402581u);
  /* JMP 0x0044ea80 */
  {  PROF_EXIT(); f_44ea80(cpu); return; }
}

void f_402586(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0;
  PROF_ENTER(0x402586u);
  /* JMP 0x004add90 */
  goto L_4add90;
L_4add90: ; /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ECX + 0x3d] */
  u6600_4 = (uint32_t)(r_ECX + 0x3du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x0050f980 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4addabu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f980(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40258b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40258bu);
  /* JMP 0x004af470 */
  {  PROF_EXIT(); f_4af470(cpu); return; }
}

void f_402590(rt_cpu *cpu) {
  
  PROF_ENTER(0x402590u);
  /* JMP 0x0046e420 */
  {  PROF_EXIT(); f_46e420(cpu); return; }
}

void f_402595(rt_cpu *cpu) {
  
  PROF_ENTER(0x402595u);
  /* JMP 0x004bdd90 */
  {  PROF_EXIT(); f_4bdd90(cpu); return; }
}

void f_40259a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40259au);
  /* JMP 0x00440920 */
  {  PROF_EXIT(); f_440920(cpu); return; }
}

void f_40259f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40259fu);
  /* JMP 0x004df3d0 */
  {  PROF_EXIT(); f_4df3d0(cpu); return; }
}

void f_4025a4(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025a4u);
  /* JMP 0x004af490 */
  {  PROF_EXIT(); f_4af490(cpu); return; }
}

void f_4025a9(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025a9u);
  /* JMP 0x00418240 */
  {  PROF_EXIT(); f_418240(cpu); return; }
}

void f_4025ae(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025aeu);
  /* JMP 0x0043cd10 */
  {  PROF_EXIT(); f_43cd10(cpu); return; }
}

void f_4025b3(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025b3u);
  /* JMP 0x004bdd60 */
  {  PROF_EXIT(); f_4bdd60(cpu); return; }
}

void f_4025b8(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025b8u);
  /* JMP 0x00478f10 */
  {  PROF_EXIT(); f_478f10(cpu); return; }
}

void f_4025bd(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025bdu);
  /* JMP 0x00474d30 */
  {  PROF_EXIT(); f_474d30(cpu); return; }
}

void f_4025c2(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025c2u);
  /* JMP 0x0041f840 */
  {  PROF_EXIT(); f_41f840(cpu); return; }
}

void f_4025c7(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025c7u);
  /* JMP 0x00471530 */
  {  PROF_EXIT(); f_471530(cpu); return; }
}

void f_4025cc(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025ccu);
  /* JMP 0x004453f0 */
  {  PROF_EXIT(); f_4453f0(cpu); return; }
}

void f_4025d1(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025d1u);
  /* JMP 0x004af690 */
  {  PROF_EXIT(); f_4af690(cpu); return; }
}

void f_4025d6(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x4025d6u);
  /* JMP 0x00408200 */
  goto L_408200;
L_408200: ; /* CMP ECX,0x5 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x5u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* FLD float ptr [0x0057c014] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c014u)));
  /* JA 0x00408277 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_408277;
  /* JMP dword ptr [ECX*0x4 + 0x408278] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x408278u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x408212u: goto L_408212; case 0x408223u: goto L_408223; case 0x408234u: goto L_408234; case 0x408245u: goto L_408245; case 0x408256u: goto L_408256; case 0x408267u: goto L_408267; default: cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_408212: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x5c */
  r_ECX = 0x5cu;
  /* CALL 0x00401be5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x408222u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_401be5(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_408223: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x5d */
  r_ECX = 0x5du;
  /* CALL 0x00401be5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x408233u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_401be5(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_408234: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x5e */
  r_ECX = 0x5eu;
  /* CALL 0x00401be5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x408244u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_401be5(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_408245: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x5f */
  r_ECX = 0x5fu;
  /* CALL 0x00401be5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x408255u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_401be5(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_408256: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x58 */
  r_ECX = 0x58u;
  /* CALL 0x00401be5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x408266u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_401be5(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_408267: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x57 */
  r_ECX = 0x57u;
  /* CALL 0x00401be5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x408277u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_401be5(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_408277: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_4025db(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025dbu);
  /* JMP 0x00425140 */
  {  PROF_EXIT(); f_425140(cpu); return; }
}

void f_4025e0(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025e0u);
  /* JMP 0x004d8b50 */
  {  PROF_EXIT(); f_4d8b50(cpu); return; }
}

void f_4025e5(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025e5u);
  /* JMP 0x00442740 */
  {  PROF_EXIT(); f_442740(cpu); return; }
}

void f_4025ea(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025eau);
  /* JMP 0x00489050 */
  {  PROF_EXIT(); f_489050(cpu); return; }
}

void f_4025ef(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025efu);
  /* JMP 0x0048b630 */
  {  PROF_EXIT(); f_48b630(cpu); return; }
}

void f_4025f4(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025f4u);
  /* JMP 0x004de7a0 */
  {  PROF_EXIT(); f_4de7a0(cpu); return; }
}

void f_4025f9(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025f9u);
  /* JMP 0x004d3420 */
  {  PROF_EXIT(); f_4d3420(cpu); return; }
}

void f_4025fe(rt_cpu *cpu) {
  
  PROF_ENTER(0x4025feu);
  /* JMP 0x0047cbb0 */
  {  PROF_EXIT(); f_47cbb0(cpu); return; }
}

void f_402603(rt_cpu *cpu) {
  
  PROF_ENTER(0x402603u);
  /* JMP 0x0049cce0 */
  {  PROF_EXIT(); f_49cce0(cpu); return; }
}

void f_402608(rt_cpu *cpu) {
  
  PROF_ENTER(0x402608u);
  /* JMP 0x0041fb80 */
  {  PROF_EXIT(); f_41fb80(cpu); return; }
}

void f_40260d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint16_t ua200_2 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x40260du);
  /* JMP 0x004b9f60 */
  goto L_4b9f60;
L_4b9f60: ; /* PUSH EBX */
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* AND EDI,0xff */
  r_EDI = (uint32_t)(r_EDI & 0xffu);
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
  W32(r_ESP, 0x4b9f8au);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015c8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x004b9fd0 */
  if (r_ZF) goto L_4b9fd0;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX + 0x70] */
  u6600_4 = (uint32_t)(r_EDX + 0x70u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b9f96u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EDI,0xc */
  u61b00_4 = r_EDI;
  r_CF = (uint8_t)(u61b00_4 < 0xcu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xcu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004b9fc7 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4b9fc7;
  /* JMP dword ptr [EDI*0x4 + 0x4b9fd8] */
  u6d00_4 = (uint32_t)(r_EDI * 0x4u);
  u6f00_4 = (uint32_t)(0x4b9fd8u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4b9faeu: goto L_4b9fae; case 0x4b9fc7u: goto L_4b9fc7; case 0x4b9fbeu: goto L_4b9fbe; case 0x4b9fa6u: goto L_4b9fa6; case 0x4b9fa2u: goto L_4b9fa2; case 0x4b9faau: goto L_4b9faa; case 0x4b9fb2u: goto L_4b9fb2; case 0x4b9fb6u: goto L_4b9fb6; case 0x4b9fbau: goto L_4b9fba; default:  PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4b9fa2: ; /* PUSH 0x4b */
  u84b00_4 = 0x4bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004b9fc0 */
  goto L_4b9fc0;
L_4b9fa6: ; /* PUSH 0x4c */
  u84b00_4 = 0x4cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004b9fc0 */
  goto L_4b9fc0;
L_4b9faa: ; /* PUSH 0x4d */
  u84b00_4 = 0x4du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004b9fc0 */
  goto L_4b9fc0;
L_4b9fae: ; /* PUSH 0x4e */
  u84b00_4 = 0x4eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004b9fc0 */
  goto L_4b9fc0;
L_4b9fb2: ; /* PUSH 0x4f */
  u84b00_4 = 0x4fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004b9fc0 */
  goto L_4b9fc0;
L_4b9fb6: ; /* PUSH 0x50 */
  u84b00_4 = 0x50u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004b9fc0 */
  goto L_4b9fc0;
L_4b9fba: ; /* PUSH 0x51 */
  u84b00_4 = 0x51u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004b9fc0 */
  goto L_4b9fc0;
L_4b9fbe: ; /* PUSH 0x52 */
  u84b00_4 = 0x52u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_4b9fc0: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b9fc7u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4b9fc7: ; /* MOV word ptr [ESI + 0xa5],0x0 */
  u6800_4 = (uint32_t)(r_ESI + 0xa5u);
  ua200_2 = 0x0u;
  W16(u6800_4, ua200_2);
L_4b9fd0: ; /* POP EDI */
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
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402612(rt_cpu *cpu) {
  
  PROF_ENTER(0x402612u);
  /* JMP 0x004db9c0 */
  {  PROF_EXIT(); f_4db9c0(cpu); return; }
}

void f_402617(rt_cpu *cpu) {
  
  PROF_ENTER(0x402617u);
  /* JMP 0x00413ba0 */
  {  PROF_EXIT(); f_413ba0(cpu); return; }
}

void f_40261c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40261cu);
  /* JMP 0x004ac0f0 */
  {  PROF_EXIT(); f_4ac0f0(cpu); return; }
}

void f_402621(rt_cpu *cpu) {
  
  PROF_ENTER(0x402621u);
  /* JMP 0x0040ed60 */
  {  PROF_EXIT(); f_40ed60(cpu); return; }
}

void f_402626(rt_cpu *cpu) {
  
  PROF_ENTER(0x402626u);
  /* JMP 0x004dc0c0 */
  {  PROF_EXIT(); f_4dc0c0(cpu); return; }
}

void f_40262b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua4000_4 = 0;
  PROF_ENTER(0x40262bu);
  /* JMP 0x00419d70 */
  goto L_419d70;
L_419d70: ; /* MOV EDX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [ECX + 0xd] */
  u6600_4 = (uint32_t)(r_ECX + 0xdu);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* IMUL EAX,EDX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EDX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD EAX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* SUB EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ECX + 0x39] */
  u6600_4 = (uint32_t)(r_ECX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV ECX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* SHL EAX,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV EDX,dword ptr [ECX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* ADD EAX,dword ptr [EDX + 0x82] */
  u6800_4 = (uint32_t)(r_EDX + 0x82u);
  u17200_4 = M32(u6800_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
L_419da8: ; /* TEST dword ptr [EAX],0x308 */
  u17200_4 = M32(r_EAX);
  ua4000_4 = (uint32_t)(u17200_4 & 0x308u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x00419dbe */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419dbe;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
  /* CMP ECX,0x10 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x10u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00419da8 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_419da8;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_419dbe: ; /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402630(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x402630u);
  /* JMP 0x004be980 */
  goto L_4be980;
L_4be980: ; /* CMP byte ptr [ECX + 0x23b],0x2 */
  u6800_4 = (uint32_t)(r_ECX + 0x23bu);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x2u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,EDX */
  r_ESI = r_EDX;
  /* JZ 0x004be9a2 */
  if (r_ZF) goto L_4be9a2;
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be993u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017b7(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI],0x0 */
  ua300_4 = 0x0u;
  W32(r_ESI, ua300_4);
  /* MOV EAX,0x5 */
  r_EAX = 0x5u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4be9a2: ; /* PUSH 0x40 */
  u84b00_4 = 0x40u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be9a9u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017b7(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ESI],0x0 */
  ua300_4 = 0x0u;
  W32(r_ESI, ua300_4);
  /* MOV word ptr [EAX],0x19 */
  ua200_2 = 0x19u;
  W16(r_EAX, ua200_2);
  /* MOV EAX,0x5 */
  r_EAX = 0x5u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402635(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402635u);
  /* JMP 0x00459b60 */
  goto L_459b60;
L_459b60: ; /* CMP dword ptr [0x005d6af0],0x1 */
  u61b00_4 = M32(0x5d6af0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00459b6e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_459b6e;
  /* CALL 0x00401d75 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x459b6eu);
  { cpu->ESP = r_ESP; f_401d75(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_459b6e: ; /* CALL 0x004017ad */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x459b73u);
  { cpu->ESP = r_ESP; f_4017ad(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CALL 0x004011cc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x459b78u);
  { cpu->ESP = r_ESP; f_4011cc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061644c] */
  r_EAX = M32(0x61644cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00459b8a */
  if (r_ZF) goto L_459b8a;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* JMP 0x00402559 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; PROF_EXIT(); f_402559(cpu); return; }
L_459b8a: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40263a(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x40263au);
  /* JMP 0x004e4c90 */
  goto L_4e4c90;
L_4e4c90: ; /* MOV dword ptr [0x0060a168],0x0 */
  W32(0x60a168u, 0x0u);
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e4c9fu);
  { cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV [0x0060a17c],EAX */
  W32(0x60a17cu, r_EAX);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40263f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x40263fu);
  /* JMP 0x0048f600 */
  goto L_48f600;
L_48f600: ; /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [EAX] */
  u17100_2 = M16(r_EAX);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [EAX + 0xc] */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00401c0d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48f635u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401c0d(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402644(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u60e00_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x402644u);
  /* JMP 0x00411de0 */
  goto L_411de0;
L_411de0: ; /* SUB ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP - 0x14u);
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
  W32(r_ESP, 0x411deau);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* ADD EAX,-0x2c */
  r_EAX = (uint32_t)(r_EAX + 0xffffffd4u);
  /* CMP EAX,0x8d */
  r_CF = (uint8_t)(r_EAX < 0x8du);
  u60e00_4 = (uint32_t)(r_EAX - 0x8du);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JA 0x00411f97 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_411f97;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x411fa4] */
  u6800_4 = (uint32_t)(r_EAX + 0x411fa4u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP dword ptr [ECX*0x4 + 0x411f9c] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x411f9cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) {  default: cpu->EAX = r_EAX; cpu->ECX = r_ECX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_411f97: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402649(rt_cpu *cpu) {
  
  PROF_ENTER(0x402649u);
  /* JMP 0x004dcfc0 */
  {  PROF_EXIT(); f_4dcfc0(cpu); return; }
}

void f_40264e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40264eu);
  /* JMP 0x00491da0 */
  {  PROF_EXIT(); f_491da0(cpu); return; }
}

void f_402653(rt_cpu *cpu) {
  
  PROF_ENTER(0x402653u);
  /* JMP 0x004895e0 */
  {  PROF_EXIT(); f_4895e0(cpu); return; }
}

void f_402658(rt_cpu *cpu) {
  
  PROF_ENTER(0x402658u);
  /* JMP 0x004c2000 */
  {  PROF_EXIT(); f_4c2000(cpu); return; }
}

void f_40265d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40265du);
  /* JMP 0x0041b2d0 */
  {  PROF_EXIT(); f_41b2d0(cpu); return; }
}

void f_402662(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402662u);
  /* JMP 0x0049fb20 */
  goto L_49fb20;
L_49fb20: ; /* MOV EAX,[0x005a0f88] */
  r_EAX = M32(0x5a0f88u);
  /* SUB ESP,0x34 */
  r_ESP = (uint32_t)(r_ESP - 0x34u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0049fb36 */
  if (r_ZF) goto L_49fb36;
  /* MOV EAX,[0x00612fbc] */
  r_EAX = M32(0x612fbcu);
  /* MOV EDX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* JMP 0x0049fb3f */
  goto L_49fb3f;
L_49fb36: ; /* MOV ECX,dword ptr [0x00612fbc] */
  r_ECX = M32(0x612fbcu);
  /* MOV EDX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
L_49fb3f: ; /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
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
  /* JA 0x0049fb7a */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_49fb7a;
  /* JMP dword ptr [EAX*0x4 + 0x49fd78] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x49fd78u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x49fb54u: goto L_49fb54; case 0x49fb58u: goto L_49fb58; case 0x49fb68u: goto L_49fb68; case 0x49fb7au: goto L_49fb7a; case 0x49fb73u: goto L_49fb73; default: cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_49fb54: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x0049fbc9 */
  goto L_49fbc9;
L_49fb58: ; /* MOV EAX,[0x005a0f8c] */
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
  /* JMP 0x0049fbc9 */
  goto L_49fbc9;
L_49fb68: ; /* MOV EAX,[0x00612fe0] */
  r_EAX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x0049fbc9 */
  goto L_49fbc9;
L_49fb73: ; /* MOV EAX,0xf000 */
  r_EAX = 0xf000u;
  /* JMP 0x0049fbc9 */
  goto L_49fbc9;
L_49fb7a: ; /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV BL,byte ptr [0x0060bc00] */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(M8(0x60bc00u)) << 0));
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060a830] */
  r_ECX = M32(0x60a830u);
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a81c] */
  r_ECX = M32(0x60a81cu);
  /* SHL ESI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHL32(r_ESI, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060c180] */
  r_ECX = M32(0x60c180u);
  /* AND EBX,0x1f */
  r_EBX = (uint32_t)(r_EBX & 0x1fu);
  /* OR EAX,ESI */
  r_EAX = (uint32_t)(r_EAX | r_ESI);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* MOV ECX,dword ptr [0x0060c160] */
  r_ECX = M32(0x60c160u);
  /* SHL ESI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHL32(r_ESI, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060bbe0] */
  r_ECX = M32(0x60bbe0u);
  /* SHL EBX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHL32(r_EBX, u9bc00_1);
  /* OR EAX,ESI */
  r_EAX = (uint32_t)(r_EAX | r_ESI);
  /* OR EAX,EBX */
  r_EAX = (uint32_t)(r_EAX | r_EBX);
L_49fbc9: ; /* MOV ESI,dword ptr [ESP + 0x54] */
  u7600_4 = (uint32_t)(0x54u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x5c] */
  u7600_4 = (uint32_t)(0x5cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV EDI,dword ptr [ESP + 0x50] */
  u7600_4 = (uint32_t)(0x50u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV EBP,dword ptr [ESP + 0x58] */
  u7600_4 = (uint32_t)(0x58u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[ESI + EBX*0x1 + -0x5] */
  u7100_4 = (uint32_t)(0xfffffffbu + r_ESI);
  u7200_4 = (uint32_t)(r_EBX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[EDI + EBP*0x1 + -0x5] */
  u7100_4 = (uint32_t)(0xfffffffbu + r_EDI);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESI + -0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0xfffffffeu);
  r_ECX = u6600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[EDI + -0x2] */
  u6600_4 = (uint32_t)(r_EDI + 0xfffffffeu);
  r_ECX = u6600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x50 */
  u84b00_4 = 0x50u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004ff890 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49fbffu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ff890(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0049fc37 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_49fc37;
  /* JMP dword ptr [EAX*0x4 + 0x49fd98] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x49fd98u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x49fc10u: goto L_49fc10; case 0x49fc14u: goto L_49fc14; case 0x49fc24u: goto L_49fc24; case 0x49fc37u: goto L_49fc37; case 0x49fc30u: goto L_49fc30; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_49fc10: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x0049fc86 */
  goto L_49fc86;
L_49fc14: ; /* MOV EAX,[0x005a0f8c] */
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
  /* JMP 0x0049fc86 */
  goto L_49fc86;
L_49fc24: ; /* MOV EDX,dword ptr [0x00612fe0] */
  r_EDX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x0049fc86 */
  goto L_49fc86;
L_49fc30: ; /* MOV EAX,0xf000 */
  r_EAX = 0xf000u;
  /* JMP 0x0049fc86 */
  goto L_49fc86;
L_49fc37: ; /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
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
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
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
L_49fc86: ; /* PUSH 0x0 */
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
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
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
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004feb40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49fca4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4feb40(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0060a008] */
  r_EAX = M32(0x60a008u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x60a83c */
  u84f00_4 = 0x60a83cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49fcb4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2d */
  u84b00_4 = 0x2du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x465 */
  u84f00_4 = 0x465u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* LEA ECX,[EBP + -0x3c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc4u);
  r_ECX = u6600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x0060a00c] */
  r_ECX = M32(0x60a00cu);
  /* LEA EDX,[ESI + 0x1e] */
  u6600_4 = (uint32_t)(r_ESI + 0x1eu);
  r_EDX = u6600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EDI + 0x1e] */
  u6600_4 = (uint32_t)(r_EDI + 0x1eu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  W32(r_ESP, 0x49fcf4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* MOV ECX,0x292 */
  r_ECX = 0x292u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49fd0cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x59cd8c */
  r_EDX = 0x59cd8cu;
  /* LEA ECX,[ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49fd1bu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0059cab4] */
  r_EAX = M32(0x59cab4u);
  /* LEA ECX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EAX,dword ptr [ECX*0x4 + 0x59cab8] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x59cab8u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0049fd6d */
  if (r_ZF) goto L_49fd6d;
  /* PUSH 0x2f */
  u84b00_4 = 0x2fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2e */
  u84b00_4 = 0x2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x526d */
  u84f00_4 = 0x526du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,0xc95 */
  r_ECX = 0xc95u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49fd43u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005b039c] */
  r_ECX = M32(0x5b039cu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x64 */
  u84b00_4 = 0x64u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* ADD EBP,-0x32 */
  r_EBP = (uint32_t)(r_EBP + 0xffffffceu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESI + EBX*0x1 + 0xffffff7e] */
  u7a00_4 = (uint32_t)(0xffffff7eu + r_ESI);
  u7b00_4 = (uint32_t)(r_EBX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EDX = u7d00_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [0x0060a00c] */
  r_EDX = M32(0x60a00cu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004e8d90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49fd6du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e8d90(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_49fd6d: ; /* POP EDI */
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
  /* ADD ESP,0x34 */
  r_ESP = (uint32_t)(r_ESP + 0x34u);
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402667(rt_cpu *cpu) {
  
  PROF_ENTER(0x402667u);
  /* JMP 0x00437780 */
  {  PROF_EXIT(); f_437780(cpu); return; }
}

void f_40266c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40266cu);
  /* JMP 0x004c1aa0 */
  {  PROF_EXIT(); f_4c1aa0(cpu); return; }
}

void f_402671(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7600_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402671u);
  /* JMP 0x0044e100 */
  goto L_44e100;
L_44e100: ; /* SUB ESP,0x24 */
  r_ESP = (uint32_t)(r_ESP - 0x24u);
  /* MOV EAX,[0x005cfbd0] */
  r_EAX = M32(0x5cfbd0u);
  /* LEA ECX,[ESP] */
  r_ECX = r_ESP;
  /* MOV dword ptr [ESP],0x8f */
  ua300_4 = 0x8fu;
  W32(r_ESP, ua300_4);
  /* MOV dword ptr [ESP + 0x4],EAX */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* CALL 0x004e7bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e11du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e7bd0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESP + 0x8],-0x1 */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0044e13f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44e13f;
  /* MOV EAX,[0x005b2130] */
  r_EAX = M32(0x5b2130u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0044e13f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44e13f;
  /* MOV dword ptr [ESP + 0x4],0x326 */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = 0x326u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP],0x91 */
  ua300_4 = 0x91u;
  W32(r_ESP, ua300_4);
  /* JMP 0x0044e14f */
  goto L_44e14f;
L_44e13f: ; /* MOV dword ptr [ESP + 0x4],0x326 */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = 0x326u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP],0x65 */
  ua300_4 = 0x65u;
  W32(r_ESP, ua300_4);
L_44e14f: ; /* LEA ECX,[ESP] */
  r_ECX = r_ESP;
  /* MOV dword ptr [ESP + 0x8],0x2 */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = 0x2u;
  W32(u7600_4, ua300_4);
  /* CALL 0x004e7bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e160u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e7bd0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* LEA ECX,[ESP] */
  r_ECX = r_ESP;
  /* MOV dword ptr [ESP + 0x4],0x32a */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = 0x32au;
  W32(u7600_4, ua300_4);
  /* CALL 0x004e7bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e171u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e7bd0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x24 */
  r_ESP = (uint32_t)(r_ESP + 0x24u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402676(rt_cpu *cpu) {
  
  PROF_ENTER(0x402676u);
  /* JMP 0x00489010 */
  {  PROF_EXIT(); f_489010(cpu); return; }
}

void f_40267b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40267bu);
  /* JMP 0x004dcf30 */
  {  PROF_EXIT(); f_4dcf30(cpu); return; }
}

void f_402680(rt_cpu *cpu) {
  
  PROF_ENTER(0x402680u);
  /* JMP 0x00432a00 */
  {  PROF_EXIT(); f_432a00(cpu); return; }
}

void f_402685(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x402685u);
  /* JMP 0x00411dc0 */
  goto L_411dc0;
L_411dc0: ; /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004028dd */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x411dd1u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4028dd(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40268a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40268au);
  /* JMP 0x0046b020 */
  {  PROF_EXIT(); f_46b020(cpu); return; }
}

void f_40268f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40268fu);
  /* JMP 0x0044d2c0 */
  {  PROF_EXIT(); f_44d2c0(cpu); return; }
}

void f_402694(rt_cpu *cpu) {
  
  PROF_ENTER(0x402694u);
  /* JMP 0x00448250 */
  {  PROF_EXIT(); f_448250(cpu); return; }
}

void f_402699(rt_cpu *cpu) {
  
  PROF_ENTER(0x402699u);
  /* JMP 0x004c65c0 */
  {  PROF_EXIT(); f_4c65c0(cpu); return; }
}

void f_40269e(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x40269eu);
  /* JMP 0x0041f370 */
  goto L_41f370;
L_41f370: ; /* MOV EAX,dword ptr [ECX + 0x2a] */
  u6600_4 = (uint32_t)(r_ECX + 0x2au);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041f378 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41f378;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41f378: ; /* MOV AX,word ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4026a3(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4026a3u);
  /* JMP 0x0040f410 */
  goto L_40f410;
L_40f410: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4026a8(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026a8u);
  /* JMP 0x00421c80 */
  {  PROF_EXIT(); f_421c80(cpu); return; }
}

void f_4026ad(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026adu);
  /* JMP 0x004653d0 */
  {  PROF_EXIT(); f_4653d0(cpu); return; }
}

void f_4026b2(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026b2u);
  /* JMP 0x00424c20 */
  {  PROF_EXIT(); f_424c20(cpu); return; }
}

void f_4026b7(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026b7u);
  /* JMP 0x0048c920 */
  {  PROF_EXIT(); f_48c920(cpu); return; }
}

void f_4026bc(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026bcu);
  /* JMP 0x00418450 */
  {  PROF_EXIT(); f_418450(cpu); return; }
}

void f_4026c1(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026c1u);
  /* JMP 0x004bca20 */
  {  PROF_EXIT(); f_4bca20(cpu); return; }
}
