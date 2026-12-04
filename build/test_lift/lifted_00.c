#include "lifted.h"

void f_404c9f(void) {
  uint32_t r_ESP = g_cpu.ESP; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x404c9fu);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404ca6u);
  { g_cpu.ESP = r_ESP; f_4015dc(); r_ESP = g_cpu.ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { g_cpu.ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4085a0(void) {
  
  PROF_ENTER(0x4085a0u);
}

void f_405d90(void) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = g_cpu.EAX; uint32_t r_EBP = g_cpu.EBP; uint32_t r_EBX = g_cpu.EBX; uint32_t r_ECX = g_cpu.ECX; uint32_t r_EDI = g_cpu.EDI; uint32_t r_EDX = g_cpu.EDX; uint32_t r_ESI = g_cpu.ESI; uint32_t r_ESP = g_cpu.ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x405d90u);
L_405d81: ; /* LEA EAX,[ECX + -0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0xffffffffu);
  r_EAX = u6600_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x00405de8 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_405de8;
  /* LEA EDX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* SHL EDX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_405d94: ; /* MOV EAX,[0x005aff0c] */
  r_EAX = M32(0x5aff0cu);
  /* MOV ECX,dword ptr [EAX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* ADD EAX,EDX */
  r_EAX = (uint32_t)(r_EAX + r_EDX);
  /* MOV ESI,dword ptr [EAX + -0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* LEA EBP,[EAX + -0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffd8u);
  r_EBP = u6600_4;
  /* JGE 0x00405dd4 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_405dd4;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* LEA EDI,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_EDI = u7600_4;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* MOV ESI,EBP */
  r_ESI = r_EBP;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV EAX,[0x005aff0c] */
  r_EAX = M32(0x5aff0cu);
  /* LEA EDI,[EDX + EAX*0x1 + -0x28] */
  u7100_4 = (uint32_t)(0xffffffd8u + r_EDX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* LEA ESI,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_ESI = u7600_4;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
L_405dd4: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SUB EDX,0x28 */
  r_EDX = (uint32_t)(r_EDX - 0x28u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JNZ 0x00405d94 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_405d94;
  /* MOV ECX,dword ptr [0x005afee4] */
  r_ECX = M32(0x5afee4u);
L_405de8: ; /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* CMP EBX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EBX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00405d81 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_405d81;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* MOV EBX,0x1 */
  r_EBX = 0x1u;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff20 */
  r_EDX = 0x5aff20u;
  /* MOV ECX,0x1b58 */
  r_ECX = 0x1b58u;
  /* MOV dword ptr [0x005afc98],EBX */
  /* MOV dword ptr [0x005afee0],ESI */
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e10u);
  { g_cpu.EAX = r_EAX; g_cpu.EBP = r_EBP; g_cpu.EBX = r_EBX; g_cpu.ECX = r_ECX; g_cpu.EDI = r_EDI; g_cpu.EDX = r_EDX; g_cpu.ESI = r_ESI; g_cpu.ESP = r_ESP; f_4e5740(); r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_ECX = g_cpu.ECX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV [0x005aff08],EAX */
  /* MOV EAX,[0x00584ecc] */
  r_EAX = M32(0x584eccu);
  /* CMP EAX,0x10 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x10u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004064ad */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4064ad;
  /* JMP dword ptr [EAX*0x4 + 0x4064fc] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4064fcu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x405e2au: goto L_405e2a; case 0x405f5du: goto L_405f5d; case 0x406072u: goto L_406072; case 0x40613du: goto L_40613d; case 0x40619au: goto L_40619a; case 0x4061e8u: goto L_4061e8; case 0x40630fu: goto L_40630f; case 0x406377u: goto L_406377; case 0x405ff7u: goto L_405ff7; case 0x4063d1u: goto L_4063d1; default: g_cpu.EAX = r_EAX; PROF_EXIT(); rt_dispatch(t_); return; } }
L_405e2a: ; /* PUSH ESI */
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
  /* MOV ECX,0x839 */
  r_ECX = 0x839u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e3cu);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e49u);
  { g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x1f],0x28 */
  u6600_4 = (uint32_t)(r_ECX + 0x1fu);
  ua300_4 = 0x28u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x83a */
  r_ECX = 0x83au;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e68u);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e77u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x2d */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x2du;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x83b */
  r_ECX = 0x83bu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e96u);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ea5u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x32 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x32u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x83c */
  r_ECX = 0x83cu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ec4u);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ed3u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x88],0x37 */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = 0x37u;
  W32(u6800_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x83d */
  r_ECX = 0x83du;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ef5u);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x8c] */
  u6800_4 = (uint32_t)(r_EAX + 0x8cu);
  r_ECX = u6800_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f07u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ECX + 0xab],0x3c */
  u6800_4 = (uint32_t)(r_ECX + 0xabu);
  ua300_4 = 0x3cu;
  W32(u6800_4, ua300_4);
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
  /* MOV ECX,0x83e */
  r_ECX = 0x83eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f29u);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0xaf] */
  u6800_4 = (uint32_t)(r_EAX + 0xafu);
  r_ECX = u6800_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f3bu);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EDX = g_cpu.EDX; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0xce],0x64 */
  u6800_4 = (uint32_t)(r_ECX + 0xceu);
  ua300_4 = 0x64u;
  W32(u6800_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x6 */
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { g_cpu.EBP = r_EBP; g_cpu.EBX = r_EBX; g_cpu.ECX = r_ECX; g_cpu.EDI = r_EDI; g_cpu.ESI = r_ESI; g_cpu.ESP = r_ESP; PROF_EXIT(); return; }
L_405f5d: ; /* PUSH ESI */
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
  /* MOV ECX,0x83f */
  r_ECX = 0x83fu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f6fu);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f7cu);
  { g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* MOV ECX,0x840 */
  r_ECX = 0x840u;
  /* MOV dword ptr [EDX + 0x1f],0x28 */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = 0x28u;
  W32(u6600_4, ua300_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f9bu);
  { g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405faau);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x3c */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x3cu;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x841 */
  r_ECX = 0x841u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405fc9u);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405fd8u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EDX = g_cpu.EDX; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0x65],0x64 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x64u;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x3 */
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { g_cpu.EBP = r_EBP; g_cpu.EBX = r_EBX; g_cpu.ECX = r_ECX; g_cpu.EDI = r_EDI; g_cpu.ESI = r_ESI; g_cpu.ESP = r_ESP; PROF_EXIT(); return; }
L_405ff7: ; /* MOV EBP,0x64 */
  r_EBP = 0x64u;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV dword ptr [ESP + 0x14],EBP */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
  { g_cpu.EAX = r_EAX; g_cpu.EBP = r_EBP; g_cpu.EDI = r_EDI; PROF_EXIT(); f_406002(); return; }
L_406072: ; /* PUSH ESI */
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
  /* MOV ECX,0x842 */
  r_ECX = 0x842u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406084u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406091u);
  { g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* MOV ECX,0x843 */
  r_ECX = 0x843u;
  /* MOV dword ptr [EDX + 0x1f],0x14 */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = 0x14u;
  W32(u6600_4, ua300_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060b0u);
  { g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060bfu);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x28 */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x28u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x844 */
  r_ECX = 0x844u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060deu);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060edu);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x3c */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x3cu;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x845 */
  r_ECX = 0x845u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40610cu);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40611bu);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x88],0x50 */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = 0x50u;
  W32(u6800_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x846 */
  r_ECX = 0x846u;
  /* JMP 0x004062d6 */
  goto L_4062d6;
L_40613d: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_40613f: ; /* PUSH 0x0 */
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
  /* MOV ECX,0xe */
  r_ECX = 0xeu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406159u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDI = r_EDI; g_cpu.ESI = r_ESI; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406168u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ESI + ECX*0x1 + 0x1f],EDI */
  u7100_4 = (uint32_t)(0x1fu + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EDI;
  W32(u7400_4, ua300_4);
  /* ADD ESI,0x23 */
  r_ESI = (uint32_t)(r_ESI + 0x23u);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP ESI,0x762 */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x762u);
  u61700_4 = (uint32_t)(u61500_4 - 0x762u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x0040613f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_40613f;
  /* MOV dword ptr [0x005afee0],0x36 */
  /* MOV dword ptr [0x005afc98],0x0 */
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { g_cpu.EBP = r_EBP; g_cpu.EBX = r_EBX; g_cpu.ECX = r_ECX; g_cpu.EDI = r_EDI; g_cpu.ESI = r_ESI; g_cpu.ESP = r_ESP; PROF_EXIT(); return; }
L_40619a: ; /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV ESI,0x5982b0 */
  r_ESI = 0x5982b0u;
L_4061a3: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4061aau);
  { g_cpu.EAX = r_EAX; g_cpu.EBP = r_EBP; g_cpu.ECX = r_ECX; g_cpu.EDI = r_EDI; g_cpu.ESI = r_ESI; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_ECX = g_cpu.ECX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EDI + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4061bau);
  { g_cpu.EAX = r_EAX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_54daf5(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* MOV dword ptr [EDI + ECX*0x1 + 0x1f],EBP */
  u7100_4 = (uint32_t)(0x1fu + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EBP;
  W32(u7400_4, ua300_4);
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* ADD EDI,0x23 */
  r_EDI = (uint32_t)(r_EDI + 0x23u);
  /* CMP ESI,0x5982bc */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x5982bcu);
  u61700_4 = (uint32_t)(u61500_4 - 0x5982bcu);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x004061a3 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4061a3;
  /* MOV dword ptr [0x005afee0],0x3 */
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { g_cpu.EBP = r_EBP; g_cpu.EBX = r_EBX; g_cpu.ECX = r_ECX; g_cpu.EDI = r_EDI; g_cpu.ESI = r_ESI; g_cpu.ESP = r_ESP; PROF_EXIT(); return; }
L_4061e8: ; /* PUSH ESI */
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
  /* MOV ECX,0x847 */
  r_ECX = 0x847u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4061fau);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406207u);
  { g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x402a0000 */
  u84f00_4 = 0x402a0000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [EDX + 0x1f],0xc */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = 0xcu;
  W32(u6600_4, ua300_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x4c] */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40622fu);
  { g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f05c0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x848 */
  r_ECX = 0x848u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40623au);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406249u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x1d */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x1du;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x849 */
  r_ECX = 0x849u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406268u);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406277u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x31 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x31u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84a */
  r_ECX = 0x84au;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406296u);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062a5u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [ECX + 0x88],0x40 */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = 0x40u;
  W32(u6800_4, ua300_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* PUSH 0x40504000 */
  u84f00_4 = 0x40504000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x4c] */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062d0u);
  { g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f05c0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84b */
  r_ECX = 0x84bu;
L_4062d6: ; /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062dbu);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x8c] */
  u6800_4 = (uint32_t)(r_EAX + 0x8cu);
  r_ECX = u6800_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062edu);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EDX = g_cpu.EDX; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0xab],0x3e7 */
  u6800_4 = (uint32_t)(r_ECX + 0xabu);
  ua300_4 = 0x3e7u;
  W32(u6800_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x5 */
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { g_cpu.EBP = r_EBP; g_cpu.EBX = r_EBX; g_cpu.ECX = r_ECX; g_cpu.EDI = r_EDI; g_cpu.ESI = r_ESI; g_cpu.ESP = r_ESP; PROF_EXIT(); return; }
L_40630f: ; /* PUSH ESI */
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
  /* MOV ECX,0x84c */
  r_ECX = 0x84cu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406321u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40632eu);
  { g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* MOV ECX,0x84d */
  r_ECX = 0x84du;
  /* MOV dword ptr [EDX + 0x1f],ESI */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406349u);
  { g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406358u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EDX = g_cpu.EDX; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0x42],0x3e7 */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x3e7u;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x2 */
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { g_cpu.EBP = r_EBP; g_cpu.EBX = r_EBX; g_cpu.ECX = r_ECX; g_cpu.EDI = r_EDI; g_cpu.ESI = r_ESI; g_cpu.ESP = r_ESP; PROF_EXIT(); return; }
L_406377: ; /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV ESI,0x589fc4 */
  r_ESI = 0x589fc4u;
L_406380: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406397u);
  { g_cpu.EAX = r_EAX; g_cpu.EBP = r_EBP; g_cpu.ECX = r_ECX; g_cpu.EDI = r_EDI; g_cpu.ESI = r_ESI; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EDI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4063a6u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [EDI + ECX*0x1 + 0x1f],EBP */
  u7100_4 = (uint32_t)(0x1fu + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EBP;
  W32(u7400_4, ua300_4);
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* ADD EDI,0x23 */
  r_EDI = (uint32_t)(r_EDI + 0x23u);
  /* CMP ESI,0x589ffc */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x589ffcu);
  u61700_4 = (uint32_t)(u61500_4 - 0x589ffcu);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x00406380 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_406380;
  /* MOV dword ptr [0x005afee0],0xe */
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { g_cpu.EBP = r_EBP; g_cpu.EBX = r_EBX; g_cpu.ECX = r_ECX; g_cpu.EDI = r_EDI; g_cpu.ESI = r_ESI; g_cpu.ESP = r_ESP; PROF_EXIT(); return; }
L_4063d1: ; /* MOV ECX,dword ptr [0x00598304] */
  r_ECX = M32(0x598304u);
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
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4063e3u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84e */
  r_ECX = 0x84eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4063eeu);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4063fbu);
  { g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EDX + 0x1f],EBX */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [0x00598300] */
  r_ECX = M32(0x598300u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406416u);
  { g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84e */
  r_ECX = 0x84eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406421u);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406430u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ECX + 0x42],0x2 */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x2u;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [0x005982fc] */
  r_ECX = M32(0x5982fcu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40644fu);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84e */
  r_ECX = 0x84eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40645au);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406469u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_EDX = g_cpu.EDX; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x3 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x3u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84f */
  r_ECX = 0x84fu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406488u);
  { g_cpu.ECX = r_ECX; g_cpu.ESP = r_ESP; f_4f1f40(); r_EAX = g_cpu.EAX; r_EBP = g_cpu.EBP; r_EBX = g_cpu.EBX; r_EDI = g_cpu.EDI; r_ESI = g_cpu.ESI; r_ESP = g_cpu.ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406497u);
  { g_cpu.EAX = r_EAX; g_cpu.ECX = r_ECX; g_cpu.EDX = r_EDX; g_cpu.ESP = r_ESP; f_4f0bf0(); r_EDX = g_cpu.EDX; r_ESP = g_cpu.ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EAX,0x4 */
  r_EAX = 0x4u;
  /* MOV dword ptr [ECX + 0x88],EAX */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* MOV [0x005afee0],EAX */
L_4064ad: ; /* POP EDI */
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { g_cpu.EAX = r_EAX; g_cpu.EBP = r_EBP; g_cpu.EBX = r_EBX; g_cpu.ECX = r_ECX; g_cpu.EDI = r_EDI; g_cpu.ESI = r_ESI; g_cpu.ESP = r_ESP; PROF_EXIT(); return; }
}
