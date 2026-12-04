
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00538ba0(uint param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar6;
  byte bVar5;
  byte bVar4;
  short *in_ECX;
  undefined2 *puVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  int in_EDX;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  uint local_30;
  ushort *local_2c;
  byte *local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_c;
  uint local_8;
  
  iVar1 = (int)*in_ECX + param_1;
  local_1c = (int)in_ECX[1] + param_2;
  if (param_3 != 0) {
    if ((((param_6 < iVar1) || (iVar9 = in_ECX[2] + -1 + iVar1, iVar9 < param_4)) ||
        (param_7 < local_1c)) || (iVar2 = in_ECX[3] + -1 + local_1c, iVar2 < param_5)) {
      return;
    }
    if (((iVar1 < param_4) || (local_1c < param_5)) || ((param_6 < iVar9 || (param_7 < iVar2)))) {
      local_c = (param_6 - param_4) + 1;
    }
    else {
      param_3 = 0;
    }
  }
  pbVar15 = *(byte **)((int)in_ECX + 9);
  local_24 = *(int *)(in_EDX + 9) + *(short *)(in_EDX + 4) * local_1c * 2;
  if ((ushort)param_9 != 0) {
    switch(DAT_005a0f98) {
    case 0:
      param_1 = (param_9 & 0xffff) >> 0xb;
      param_2 = (param_9 & 0xffff) >> 6 & 0x1f;
      local_30 = param_9 & 0x1f;
      break;
    case 1:
      param_1 = (param_9 & 0xffff) >> 10 & 0x1f;
      param_2 = (param_9 & 0xffff) >> 5 & 0x1f;
      local_30 = param_9 & 0x1f;
      break;
    case 2:
      uVar3 = param_9 & 0xffff;
      iVar9 = DAT_00612fdc + uVar3 * 2;
      iVar2 = uVar3 + iVar9;
      param_1 = (uint)(*(byte *)(uVar3 + iVar9) >> 3);
      param_2 = (uint)(*(byte *)(iVar2 + 1) >> 3);
      local_30 = (uint)(*(byte *)(iVar2 + 2) >> 3);
      break;
    default:
      uVar3 = param_9 & 0xffff;
      param_1 = (uVar3 >> (DAT_0060bbd4 & 0x1f)) << ((byte)DAT_0060c844 & 0x1f) & DAT_0060c994;
      param_2 = (uVar3 >> (DAT_0060a80c & 0x1f)) << ((byte)DAT_0060bbc8 & 0x1f) & DAT_00612f74;
      local_30 = (uVar3 >> (DAT_0060a828 & 0x1f)) << ((byte)DAT_0060a810 & 0x1f) & DAT_0060c184;
      break;
    case 7:
      param_1 = (param_9 & 0xffff) >> 7 & 0x1e;
      param_2 = (param_9 & 0xffff) >> 3 & 0x1e;
      local_30 = (param_9 & 0xf) << 1;
    }
  }
  uVar3 = DAT_0060c184;
  iVar9 = iVar1;
  if ((*pbVar15 & 0x80) == 0) {
    pbVar15 = pbVar15 + 1;
  }
  else {
    pbVar15 = pbVar15 + 2;
  }
LAB_00538d7b:
  do {
    while( true ) {
      bVar4 = *pbVar15;
      local_8 = (uint)bVar4;
      local_28 = pbVar15 + 1;
      if ((bVar4 & 0x80) == 0) break;
      if ((bVar4 & 0x40) == 0) {
        if ((bVar4 & 0x20) == 0) {
          local_8 = local_8 & 7;
          iVar2 = *(int *)(DAT_00612fbc + (bVar4 >> 3 & 3) * 4);
          if ((bVar4 & 7) == 0) {
            local_8 = (uint)*local_28;
            local_28 = pbVar15 + 2;
          }
          iVar11 = local_8 + iVar9;
          if (param_3 == 0) {
            puVar10 = (ushort *)(local_24 + iVar9 * 2);
LAB_00539a8a:
            if (local_8 != 0) {
              do {
                local_8 = local_8 - 1;
                *puVar10 = *(ushort *)(iVar2 + (uint)*puVar10 * 2);
                puVar10 = puVar10 + 1;
              } while (local_8 != 0);
              uVar3 = DAT_0060c184;
            }
          }
          else if ((((param_4 < iVar11) && (iVar9 <= param_6)) && (param_5 <= local_1c)) &&
                  (local_1c <= param_7)) {
            if (iVar9 < param_4) {
              puVar10 = (ushort *)(local_24 + param_4 * 2);
              if (param_6 < iVar11) {
                local_8 = local_c;
              }
              else {
                local_8 = local_8 + (iVar9 - param_4);
              }
            }
            else if (param_6 < iVar11) {
              puVar10 = (ushort *)(local_24 + iVar9 * 2);
              local_8 = (param_6 - iVar9) + 1;
            }
            else {
              puVar10 = (ushort *)(local_24 + iVar9 * 2);
            }
            goto LAB_00539a8a;
          }
          pbVar15 = local_28;
          iVar9 = iVar11;
        }
        else {
          uVar8 = ~local_8 >> 4 & 1;
          local_8 = local_8 & 0xf;
          if ((bVar4 & 0xf) == 0) {
            local_8 = (uint)*local_28;
            local_28 = pbVar15 + 2;
          }
          iVar2 = local_8 + iVar9;
          uVar12 = local_8;
          if (uVar8 == 0) {
            uVar12 = local_8 * 2;
          }
          pbVar15 = local_28 + uVar12;
          if (param_3 == 0) {
            local_2c = (ushort *)(local_24 + iVar9 * 2);
LAB_00538f6c:
            if (uVar8 == 0) {
              if (local_8 != 0) {
                do {
                  if (DAT_00613080 == 0) {
                    uVar13 = *(ushort *)(param_8 + (uint)*local_28 * 2);
                    uVar8 = (uint)uVar13;
                    bVar4 = (byte)DAT_0060c844;
                    bVar5 = (byte)DAT_0060bbc8;
                    bVar6 = (byte)DAT_0060a810;
                    switch(DAT_005a0f98) {
                    case 0:
                      param_1 = (uint)(uVar13 >> 0xb);
                      param_2 = uVar13 >> 6 & 0x1f;
                      local_30 = uVar8 & 0x1f;
                      break;
                    case 1:
                      param_1 = uVar13 >> 10 & 0x1f;
                      param_2 = uVar13 >> 5 & 0x1f;
                      local_30 = uVar8 & 0x1f;
                      break;
                    case 2:
                      iVar9 = DAT_00612fdc + uVar8 * 2;
                      iVar11 = uVar8 + iVar9;
                      param_1 = (uint)(*(byte *)(uVar8 + iVar9) >> 3);
                      param_2 = (uint)(*(byte *)(iVar11 + 1) >> 3);
                      local_30 = (uint)(*(byte *)(iVar11 + 2) >> 3);
                      break;
                    default:
                      param_1 = (uint)(uVar13 >> (DAT_0060bbd4 & 0x1f)) << (bVar4 & 0x1f) &
                                DAT_0060c994;
                      param_2 = (uint)(uVar13 >> (DAT_0060a80c & 0x1f)) << (bVar5 & 0x1f) &
                                DAT_00612f74;
                      local_30 = (uint)(uVar13 >> (DAT_0060a828 & 0x1f)) << (bVar6 & 0x1f) & uVar3;
                      break;
                    case 7:
                      param_1 = uVar13 >> 7 & 0x1e;
                      param_2 = uVar13 >> 3 & 0x1e;
                      local_30 = (uVar8 & 0xf) << 1;
                    }
                    uVar8 = (uint)local_28[1];
                    if (DAT_005a0f8c == 0) {
                      uVar13 = *local_2c;
                      uVar14 = (uint)uVar13;
                      switch(DAT_005a0f98) {
                      case 0:
                        uVar16 = (uint)(uVar13 >> 0xb);
                        uVar12 = uVar13 >> 6 & 0x1f;
                        uVar14 = uVar14 & 0x1f;
                        break;
                      case 1:
                        uVar16 = uVar13 >> 10 & 0x1f;
                        uVar12 = uVar13 >> 5 & 0x1f;
                        uVar14 = uVar14 & 0x1f;
                        break;
                      case 2:
                        iVar9 = DAT_00612fdc + uVar14 * 2;
                        iVar11 = iVar9 + uVar14;
                        uVar16 = (uint)(*(byte *)(iVar9 + uVar14) >> 3);
                        uVar12 = (uint)(*(byte *)(iVar11 + 1) >> 3);
                        uVar14 = (uint)(*(byte *)(iVar11 + 2) >> 3);
                        break;
                      default:
                        uVar16 = (uint)(uVar13 >> (DAT_0060bbd4 & 0x1f)) << (bVar4 & 0x1f) &
                                 DAT_0060c994;
                        uVar12 = (uint)(uVar13 >> (DAT_0060a80c & 0x1f)) << (bVar5 & 0x1f) &
                                 DAT_00612f74;
                        uVar14 = (uint)(uVar13 >> (DAT_0060a828 & 0x1f)) << (bVar6 & 0x1f) & uVar3;
                        break;
                      case 7:
                        uVar16 = uVar13 >> 7 & 0x1e;
                        uVar12 = uVar13 >> 3 & 0x1e;
                        uVar14 = (uVar14 & 0xf) << 1;
                      }
LAB_005398a6:
                      uVar17 = uVar8 ^ 0xff;
                      iVar9 = uVar17 * uVar14 + uVar8 * local_30;
                      uVar14 = (int)(uVar17 * uVar16 + uVar8 * param_1) >> 8;
                      uVar8 = (int)(uVar17 * uVar12 + uVar8 * param_2) >> 8;
                      uVar13 = (ushort)((uint)iVar9 >> 8);
                      switch(DAT_005a0f98) {
                      case 0:
                        uVar13 = (ushort)((uVar14 << 5 | uVar8) << 6) | uVar13;
                        break;
                      case 1:
                        if (DAT_005a0f8c != 0) {
                          uVar14 = uVar14 | 0xffe0;
                        }
                        uVar13 = (ushort)((uVar14 << 5 | uVar8) << 5) | uVar13;
                        break;
                      case 2:
                        uVar13 = (ushort)*(byte *)((uVar14 * 0x20 + uVar8) * 0x20 + DAT_00612fe0 +
                                                  (iVar9 >> 8));
                        break;
                      default:
                        uVar13 = (ushort)(((uVar3 & iVar9 >> 8) >> ((byte)DAT_0060bbf0 & 0x1f)) <<
                                         ((byte)DAT_0060a818 & 0x1f)) |
                                 (ushort)(((DAT_00612f74 & uVar8) >> ((byte)DAT_0060a830 & 0x1f)) <<
                                         ((byte)DAT_0060a81c & 0x1f)) |
                                 (ushort)(((DAT_0060c994 & uVar14) >> ((byte)DAT_0060c180 & 0x1f))
                                         << ((byte)DAT_0060c160 & 0x1f)) |
                                 (ushort)((_DAT_0060bc00 & 0x1f) << ((byte)DAT_0060bbe0 & 0x1f));
                        break;
                      case 7:
                        uVar13 = (ushort)(((uVar14 & 0xfffe | 0xffe0) << 4 | uVar8 & 0x1e) << 3) |
                                 (ushort)(iVar9 >> 9);
                      }
                      *local_2c = uVar13;
                    }
                    else {
                      uVar13 = *local_2c;
                      switch(DAT_005a0f98) {
                      case 0:
                      case 2:
                        goto LAB_005396c0;
                      case 1:
                        uVar17 = -(uint)((uVar13 & 0x8000) != 0) & 0x1f;
                        uVar16 = uVar13 >> 10 & 0x1f;
                        uVar12 = uVar13 >> 5 & 0x1f;
                        uVar14 = uVar13 & 0x1f;
                        break;
                      default:
                        uVar17 = (uint)(uVar13 >> (DAT_0060c978 & 0x1f)) <<
                                 ((byte)DAT_0060c168 & 0x1f) & _DAT_0060bc00;
                        uVar16 = (uint)(uVar13 >> (DAT_0060bbd4 & 0x1f)) << (bVar4 & 0x1f) &
                                 DAT_0060c994;
                        uVar12 = (uint)(uVar13 >> (DAT_0060a80c & 0x1f)) << (bVar5 & 0x1f) &
                                 DAT_00612f74;
                        uVar14 = (uint)(uVar13 >> (DAT_0060a828 & 0x1f)) << (bVar6 & 0x1f) & uVar3;
                        break;
                      case 7:
                        uVar17 = uVar13 >> 0xb & 0x1e;
                        uVar16 = uVar13 >> 7 & 0x1e;
                        uVar12 = uVar13 >> 3 & 0x1e;
                        uVar14 = (uVar13 & 0xf) << 1;
                      }
                      if (uVar17 != 0) goto LAB_005398a6;
LAB_005396c0:
                      switch(DAT_005a0f98) {
                      case 0:
                        *local_2c = (ushort)((param_1 << 5 | param_2) << 6) | (ushort)local_30;
                        break;
                      case 1:
                        *local_2c = (ushort)((param_1 << 5 | param_2) << 5) | (ushort)local_30;
                        break;
                      case 2:
                        *local_2c = (ushort)*(byte *)((param_1 * 0x20 + param_2) * 0x20 +
                                                      DAT_00612fe0 + local_30);
                        break;
                      default:
                        *local_2c = (ushort)((((int)uVar8 >> 3 & _DAT_0060bc00) >>
                                             ((byte)DAT_0060a834 & 0x1f)) <<
                                            ((byte)DAT_0060bbe0 & 0x1f)) |
                                    (ushort)(((uVar3 & local_30) >> ((byte)DAT_0060bbf0 & 0x1f)) <<
                                            ((byte)DAT_0060a818 & 0x1f)) |
                                    (ushort)(((DAT_00612f74 & param_2) >>
                                             ((byte)DAT_0060a830 & 0x1f)) <<
                                            ((byte)DAT_0060a81c & 0x1f)) |
                                    (ushort)(((DAT_0060c994 & param_1) >>
                                             ((byte)DAT_0060c180 & 0x1f)) <<
                                            ((byte)DAT_0060c160 & 0x1f));
                        break;
                      case 7:
                        *local_2c = (ushort)(((((int)uVar8 >> 3 & 0xfffeU) << 4 | param_1 & 0x1e) <<
                                              4 | param_2 & 0x1e) << 3) |
                                    (ushort)((int)local_30 >> 1);
                      }
                    }
                    uVar3 = DAT_0060c184;
                  }
                  else {
                    if (0x7f < local_28[1]) {
                      *local_2c = *(ushort *)(param_8 + (uint)*local_28 * 2);
                      uVar3 = DAT_0060c184;
                    }
                  }
                  local_28 = local_28 + 2;
                  local_2c = local_2c + 1;
                  local_8 = local_8 - 1;
                } while (local_8 != 0);
              }
            }
            else if (local_8 != 0) {
              do {
                local_20 = (uint)*local_28;
                if (DAT_00613084 == 0) {
                  if (local_20 != 0) goto LAB_00538fd3;
                  *local_2c = (ushort)param_9;
                }
                else {
                  uVar8 = DAT_00613084;
                  if (local_20 != 0) {
                    uVar8 = (int)(DAT_00613084 * local_20) >> 8;
                  }
                  local_20 = uVar8;
LAB_00538fd3:
                  if (DAT_005a0f8c == 0) {
                    uVar13 = *local_2c;
                    uVar12 = (uint)uVar13;
                    switch(DAT_005a0f98) {
                    case 0:
                      uVar14 = (uint)(uVar13 >> 0xb);
                      uVar8 = uVar13 >> 6 & 0x1f;
                      uVar12 = uVar12 & 0x1f;
                      break;
                    case 1:
                      uVar14 = uVar13 >> 10 & 0x1f;
                      uVar8 = uVar13 >> 5 & 0x1f;
                      uVar12 = uVar12 & 0x1f;
                      break;
                    case 2:
                      iVar9 = DAT_00612fdc + uVar12 * 2;
                      iVar11 = uVar12 + iVar9;
                      uVar14 = (uint)(*(byte *)(uVar12 + iVar9) >> 3);
                      uVar8 = (uint)(*(byte *)(iVar11 + 1) >> 3);
                      uVar12 = (uint)(*(byte *)(iVar11 + 2) >> 3);
                      break;
                    default:
                      uVar14 = (uint)(uVar13 >> (DAT_0060bbd4 & 0x1f)) <<
                               ((byte)DAT_0060c844 & 0x1f) & DAT_0060c994;
                      uVar8 = (uint)(uVar13 >> (DAT_0060a80c & 0x1f)) << ((byte)DAT_0060bbc8 & 0x1f)
                              & DAT_00612f74;
                      uVar12 = (uint)(uVar13 >> (DAT_0060a828 & 0x1f)) <<
                               ((byte)DAT_0060a810 & 0x1f) & uVar3;
                      break;
                    case 7:
                      uVar14 = uVar13 >> 7 & 0x1e;
                      uVar8 = uVar13 >> 3 & 0x1e;
                      uVar12 = (uVar12 & 0xf) << 1;
                    }
                  }
                  else {
                    uVar13 = *local_2c;
                    switch(DAT_005a0f98) {
                    case 0:
                    case 2:
                      goto switchD_00538fec_caseD_0;
                    case 1:
                      uVar16 = -(uint)((uVar13 & 0x8000) != 0) & 0x1f;
                      uVar14 = uVar13 >> 10 & 0x1f;
                      uVar8 = uVar13 >> 5 & 0x1f;
                      uVar12 = uVar13 & 0x1f;
                      break;
                    default:
                      uVar16 = (uint)(uVar13 >> (DAT_0060c978 & 0x1f)) <<
                               ((byte)DAT_0060c168 & 0x1f) & _DAT_0060bc00;
                      uVar14 = (uint)(uVar13 >> (DAT_0060bbd4 & 0x1f)) <<
                               ((byte)DAT_0060c844 & 0x1f) & DAT_0060c994;
                      uVar8 = (uint)(uVar13 >> (DAT_0060a80c & 0x1f)) << ((byte)DAT_0060bbc8 & 0x1f)
                              & DAT_00612f74;
                      uVar12 = (uint)(uVar13 >> (DAT_0060a828 & 0x1f)) <<
                               ((byte)DAT_0060a810 & 0x1f) & uVar3;
                      break;
                    case 7:
                      uVar16 = uVar13 >> 0xb & 0x1e;
                      uVar14 = uVar13 >> 7 & 0x1e;
                      uVar8 = uVar13 >> 3 & 0x1e;
                      uVar12 = (uVar13 & 0xf) << 1;
                    }
                    if (uVar16 == 0) {
switchD_00538fec_caseD_0:
                      switch(DAT_005a0f98) {
                      case 0:
                        *local_2c = (ushort)((param_1 << 5 | param_2) << 6) | (ushort)local_30;
                        break;
                      case 1:
                        *local_2c = (ushort)((param_1 << 5 | param_2) << 5) | (ushort)local_30;
                        break;
                      case 2:
                        *local_2c = (ushort)*(byte *)((param_1 * 0x20 + param_2) * 0x20 +
                                                      DAT_00612fe0 + local_30);
                        break;
                      default:
                        *local_2c = (ushort)((((int)local_20 >> 3 & _DAT_0060bc00) >>
                                             ((byte)DAT_0060a834 & 0x1f)) <<
                                            ((byte)DAT_0060bbe0 & 0x1f)) |
                                    (ushort)(((uVar3 & local_30) >> ((byte)DAT_0060bbf0 & 0x1f)) <<
                                            ((byte)DAT_0060a818 & 0x1f)) |
                                    (ushort)(((DAT_00612f74 & param_2) >>
                                             ((byte)DAT_0060a830 & 0x1f)) <<
                                            ((byte)DAT_0060a81c & 0x1f)) |
                                    (ushort)(((DAT_0060c994 & param_1) >>
                                             ((byte)DAT_0060c180 & 0x1f)) <<
                                            ((byte)DAT_0060c160 & 0x1f));
                        break;
                      case 7:
                        *local_2c = (ushort)(((((int)local_20 >> 3 & 0xfffeU) << 4 | param_1 & 0x1e)
                                              << 4 | param_2 & 0x1e) << 3) |
                                    (ushort)((int)local_30 >> 1);
                      }
                      goto LAB_0053941a;
                    }
                  }
                  uVar16 = local_20 ^ 0xff;
                  iVar9 = uVar16 * uVar12 + local_20 * local_30;
                  uVar12 = (int)(uVar16 * uVar14 + local_20 * param_1) >> 8;
                  uVar8 = (int)(uVar16 * uVar8 + local_20 * param_2) >> 8;
                  uVar13 = (ushort)((uint)iVar9 >> 8);
                  switch(DAT_005a0f98) {
                  case 0:
                    *local_2c = (ushort)((uVar12 << 5 | uVar8) << 6) | uVar13;
                    break;
                  case 1:
                    if (DAT_005a0f8c != 0) {
                      uVar12 = uVar12 | 0xffe0;
                    }
                    *local_2c = (ushort)((uVar12 << 5 | uVar8) << 5) | uVar13;
                    break;
                  case 2:
                    *local_2c = (ushort)*(byte *)((uVar12 * 0x20 + uVar8) * 0x20 + DAT_00612fe0 +
                                                 (iVar9 >> 8));
                    break;
                  default:
                    *local_2c = (ushort)(((uVar3 & iVar9 >> 8) >> ((byte)DAT_0060bbf0 & 0x1f)) <<
                                        ((byte)DAT_0060a818 & 0x1f)) |
                                (ushort)(((DAT_00612f74 & uVar8) >> ((byte)DAT_0060a830 & 0x1f)) <<
                                        ((byte)DAT_0060a81c & 0x1f)) |
                                (ushort)(((DAT_0060c994 & uVar12) >> ((byte)DAT_0060c180 & 0x1f)) <<
                                        ((byte)DAT_0060c160 & 0x1f)) |
                                (ushort)((_DAT_0060bc00 & 0x1f) << ((byte)DAT_0060bbe0 & 0x1f));
                    break;
                  case 7:
                    *local_2c = (ushort)(((uVar12 & 0xfffe | 0xffe0) << 4 | uVar8 & 0x1e) << 3) |
                                (ushort)(iVar9 >> 9);
                  }
                }
LAB_0053941a:
                local_28 = local_28 + 1;
                local_2c = local_2c + 1;
                local_8 = local_8 - 1;
                uVar3 = DAT_0060c184;
              } while (local_8 != 0);
            }
          }
          else if (((param_4 < iVar2) && (iVar9 <= param_6)) &&
                  ((param_5 <= local_1c && (local_1c <= param_7)))) {
            if (iVar9 < param_4) {
              local_2c = (ushort *)(local_24 + param_4 * 2);
              if (uVar8 == 0) {
                iVar11 = (param_4 - iVar9) * 2;
              }
              else {
                iVar11 = param_4 - iVar9;
              }
              local_28 = local_28 + iVar11;
              if (param_6 < iVar2) {
                local_8 = local_c;
              }
              else {
                local_8 = local_8 + (iVar9 - param_4);
              }
            }
            else if (param_6 < iVar2) {
              local_2c = (ushort *)(local_24 + iVar9 * 2);
              local_8 = (param_6 - iVar9) + 1;
            }
            else {
              local_2c = (ushort *)(local_24 + iVar9 * 2);
            }
            goto LAB_00538f6c;
          }
          iVar9 = iVar2;
        }
      }
      else {
        if ((bVar4 & 0x3f) == 0) {
          return;
        }
        pbVar15 = local_28;
        iVar9 = iVar9 + (local_8 & 0x3f);
      }
    }
    if (local_8 != 0) {
      pbVar15 = local_28 + local_8;
      iVar2 = local_8 + iVar9;
      if (param_3 == 0) {
        puVar7 = (undefined2 *)(local_24 + iVar9 * 2);
LAB_00538e0f:
        if (local_8 != 0) {
          do {
            bVar4 = *local_28;
            local_28 = local_28 + 1;
            local_8 = local_8 - 1;
            *puVar7 = *(undefined2 *)(param_8 + (uint)bVar4 * 2);
            puVar7 = puVar7 + 1;
          } while (local_8 != 0);
          uVar3 = DAT_0060c184;
        }
      }
      else if (((param_4 < iVar2) && (iVar9 <= param_6)) &&
              ((param_5 <= local_1c && (local_1c <= param_7)))) {
        if (iVar9 < param_4) {
          puVar7 = (undefined2 *)(local_24 + param_4 * 2);
          local_28 = local_28 + (param_4 - iVar9);
          if (param_6 < iVar2) {
            local_8 = local_c;
          }
          else {
            local_8 = local_8 + (iVar9 - param_4);
          }
        }
        else if (param_6 < iVar2) {
          puVar7 = (undefined2 *)(local_24 + iVar9 * 2);
          local_8 = (param_6 - iVar9) + 1;
        }
        else {
          puVar7 = (undefined2 *)(local_24 + iVar9 * 2);
        }
        goto LAB_00538e0f;
      }
      iVar9 = iVar2;
      goto LAB_00538d7b;
    }
    local_1c = local_1c + 1;
    local_24 = local_24 + *(short *)(in_EDX + 4) * 2;
    if ((*local_28 & 0x80) == 0) {
      pbVar15 = pbVar15 + 2;
      iVar9 = iVar1;
    }
    else {
      pbVar15 = pbVar15 + 3;
      iVar9 = iVar1;
    }
  } while( true );
}

