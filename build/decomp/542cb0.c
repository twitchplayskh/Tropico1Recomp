
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00542cb0(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  ushort *puVar9;
  
  bVar3 = (byte)DAT_006139f0;
  if (DAT_00612fb4 != 0) {
    piVar7 = &DAT_00613a0c;
    iVar5 = DAT_0060bc3c;
    do {
      iVar2 = (DAT_006161cc[*piVar7 * 2] >> (bVar3 & 0x1f)) + DAT_00613c2c;
      iVar6 = ((DAT_006161cc + *piVar7 * 2)[1] >> (bVar3 & 0x1f)) + DAT_006145b0;
      if (iVar2 < iVar5) {
        iVar5 = iVar2;
        DAT_0060bc3c = iVar2;
      }
      if (DAT_0060bc08 < iVar2) {
        DAT_0060bc08 = iVar2;
      }
      if (iVar6 < DAT_0060bc38) {
        DAT_0060bc38 = iVar6;
      }
      if (DAT_0060bc04 < iVar6) {
        DAT_0060bc04 = iVar6;
      }
      piVar7 = piVar7 + 1;
    } while ((int)piVar7 < 0x613a1c);
    return;
  }
  if (DAT_00616394 == 0) {
    uVar8 = 0;
  }
  else if (DAT_00613bc4 == 0) {
    uVar8 = (uint)*(char *)(DAT_00614578 + DAT_00616394);
  }
  else {
    uVar8 = (uint)*(byte *)(DAT_00614578 + DAT_00616394);
  }
  DAT_00613c30 = 0;
  DAT_0061406c = (*DAT_006161cc >> (bVar3 & 0x1f)) + DAT_00613c2c;
  DAT_00614074 = (DAT_006161cc[1] >> (bVar3 & 0x1f)) + DAT_006145b0;
  DAT_00614078 = (DAT_006161cc[2] >> (bVar3 & 0x1f)) + DAT_00613c2c;
  DAT_00614064 = (DAT_006161cc[3] >> (bVar3 & 0x1f)) + DAT_006145b0;
  DAT_00614080 = (DAT_006161cc[DAT_0061639c * 2] >> (bVar3 & 0x1f)) + DAT_00613c2c;
  DAT_00614068 = (DAT_006161cc[DAT_0061639c * 2 + 1] >> (bVar3 & 0x1f)) + DAT_006145b0;
  DAT_00614070 = (DAT_006161cc[DAT_006163a0 * 2] >> (bVar3 & 0x1f)) + DAT_00613c2c;
  DAT_00614050 = (DAT_006161cc[DAT_006163a0 * 2 + 1] >> (bVar3 & 0x1f)) + DAT_006145b0;
  if (in_ECX == 0) {
    DAT_006144a0 = (uint)*(byte *)(DAT_006145dc + 5 + (&DAT_00613c44)[DAT_00613bbc] * 6);
    DAT_006144a8 = (uint)*(byte *)(DAT_006145dc + 5 + (&DAT_00613c44)[DAT_006145c0] * 6);
    DAT_006144a4 = (uint)*(byte *)(DAT_006145dc + 5 + (&DAT_00613c44)[DAT_006139f8] * 6);
    DAT_00614464 = (uint)*(byte *)(DAT_006145dc + 5 + (&DAT_00613c44)[DAT_00613bb8] * 6);
  }
  else if ((DAT_005a7160 == 0) && ((*(byte *)(DAT_00613c58 + 5) & 0x80) == 0)) {
    DAT_006144a0 = (int)((uint)*(byte *)(DAT_006145dc + 5 + (&DAT_00613c44)[DAT_00613bb8] * 6) +
                         (uint)*(byte *)(DAT_006145dc + 5 + (&DAT_00613c44)[DAT_006139f8] * 6) +
                         (uint)*(byte *)(DAT_006145dc + 5 + (&DAT_00613c44)[DAT_006145c0] * 6) +
                        (uint)*(byte *)(DAT_006145dc + 5 + (&DAT_00613c44)[DAT_00613bbc] * 6)) >> 2;
  }
  else {
    DAT_006144a0 = (uint)*(byte *)(DAT_00613c58 + 0x12);
  }
  if (DAT_00613bb0 != 0) {
    iVar5 = DAT_005a7148 * DAT_006161d4 + DAT_006161b4;
    if (in_ECX == 0) {
      cVar1 = *(char *)((&DAT_00613c44)[DAT_00613bbc] + DAT_00616398 + iVar5);
      if (cVar1 < '\0') {
        DAT_006144a0 = (uint)(byte)(&DAT_00613c7c)[DAT_006144a0 + cVar1 * -0x39];
      }
      cVar1 = *(char *)((&DAT_00613c44)[DAT_006145c0] + DAT_00616398 + iVar5);
      if (cVar1 < '\0') {
        DAT_006144a8 = (uint)(byte)(&DAT_00613c7c)[DAT_006144a8 + cVar1 * -0x39];
      }
      cVar1 = *(char *)((&DAT_00613c44)[DAT_006139f8] + DAT_00616398 + iVar5);
      if (cVar1 < '\0') {
        DAT_006144a4 = (uint)(byte)(&DAT_00613c7c)[DAT_006144a4 + cVar1 * -0x39];
      }
      cVar1 = *(char *)((&DAT_00613c44)[DAT_00613bb8] + DAT_00616398 + iVar5);
      if (cVar1 < '\0') {
        DAT_00614464 = (uint)(byte)(&DAT_00613c7c)[DAT_00614464 + cVar1 * -0x39];
      }
    }
    else {
      cVar1 = *(char *)((&DAT_00613c44)[DAT_00613bbc] + DAT_00616398 + iVar5);
      if (cVar1 < '\0') {
        DAT_006144a0 = (uint)(byte)(&DAT_00613c7c)[DAT_006144a0 + cVar1 * -0x39];
      }
    }
  }
  if (uVar8 != 0) {
    if ((int)uVar8 < 0x39) {
      DAT_006144a0 = DAT_006144a0 + uVar8;
      if (0x38 < (int)DAT_006144a0) {
        DAT_006144a0 = 0x38;
      }
      if (in_ECX == 0) {
        DAT_006144a8 = DAT_006144a8 + uVar8;
        if (0x38 < (int)DAT_006144a8) {
          DAT_006144a8 = 0x38;
        }
        DAT_006144a4 = DAT_006144a4 + uVar8;
        if (0x38 < (int)DAT_006144a4) {
          DAT_006144a4 = 0x38;
        }
        DAT_00614464 = DAT_00614464 + uVar8;
        if (0x38 < (int)DAT_00614464) {
          DAT_00614464 = 0x38;
        }
      }
    }
    else {
      DAT_006144a0 = (&DAT_0060bc40)[DAT_006144a0] + uVar8;
      if (in_ECX == 0) {
        DAT_006144a8 = (&DAT_0060bc40)[DAT_006144a8] + uVar8;
        DAT_006144a4 = (&DAT_0060bc40)[DAT_006144a4] + uVar8;
        DAT_00614464 = (&DAT_0060bc40)[DAT_00614464] + uVar8;
      }
    }
  }
  if (DAT_00613c60 != 0) {
    if ((*(byte *)(DAT_00613c58 + 4) & 0xf0) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_004f7190();
    }
    if (DAT_005a0f88 == 0) {
      DAT_00613c38 = (&DAT_00614548)[*(byte *)(DAT_00613c58 + 4) >> 4] + iVar5 * 0x1ec;
    }
    else {
      DAT_006161d0 = (&DAT_00614548)[*(byte *)(DAT_00613c58 + 4) >> 4] + iVar5 * 0xf6;
    }
  }
  bVar3 = *(byte *)(DAT_00613c58 + 4);
  iVar5 = FUN_004f7190();
  DAT_00614090 = *(int *)(&DAT_00613a30)[(uint)(bVar3 >> 4) + DAT_00616390 * 0xb] + iVar5 * 0x40;
  *(undefined4 *)(*(int *)(DAT_00614090 + 0x2e) + 0xe) = DAT_00612fc0;
  if (DAT_00613c1c == 0) {
    if (DAT_006161c0 != 0) {
      if (in_ECX == 0) {
        if (DAT_005a0f88 == 0) {
          FUN_00544c40();
        }
        else {
          FUN_00549720();
        }
      }
      else if (DAT_005a0f88 == 0) {
        FUN_00544350();
      }
      else {
        FUN_00548e80();
      }
    }
  }
  else {
    DAT_00614620 = DAT_006139f0 - *(char *)(DAT_00614090 + 0xb + DAT_006139f0);
    bVar3 = (byte)DAT_00614620;
    _DAT_00613a00 = 0x7fffff >> (bVar3 & 0x1f);
    _DAT_006144c0 = 7 - DAT_00614620;
    DAT_0061633c = _DAT_00613a00 & 0xffff0000;
    DAT_0061440c = 0x10 - _DAT_006144c0;
    bVar4 = (char)DAT_006139f0 + 6;
    DAT_00613a1c = ((int)*DAT_006145ac << (bVar4 & 0x1f)) >> (bVar3 & 0x1f);
    iVar5 = DAT_00616390 * 0x20;
    DAT_00614424 = ((int)DAT_006145ac[2] << (bVar4 & 0x1f)) >> (bVar3 & 0x1f);
    DAT_00614614 = *(int *)(&DAT_0057dc48 + iVar5) >> (bVar3 & 0x1f);
    DAT_006145c4 = *(int *)(&DAT_0057dc4c + iVar5) >> (bVar3 & 0x1f);
    _DAT_00614618 = *(int *)(&DAT_0057dc50 + iVar5) >> (bVar3 & 0x1f);
    _DAT_006145c8 = *(int *)(&DAT_0057dc54 + iVar5) >> (bVar3 & 0x1f);
    DAT_006162a4 = *(int *)(&DAT_0057dc58 + iVar5) >> (bVar3 & 0x1f);
    DAT_006145cc = *(int *)(&DAT_0057dc5c + iVar5) >> (bVar3 & 0x1f);
    DAT_006162a8 = *(int *)(&DAT_0057dc60 + iVar5) >> (bVar3 & 0x1f);
    DAT_006145d0 = *(int *)(&DAT_0057dc64 + iVar5) >> (bVar3 & 0x1f);
    if (in_ECX == 0) {
      if (DAT_005a0f88 == 0) {
        FUN_00545120();
      }
      else {
        FUN_00549bc0();
      }
    }
    else if (DAT_005a0f88 == 0) {
      FUN_00544610();
    }
    else {
      FUN_005490f0();
    }
  }
  puVar9 = *(ushort **)(DAT_00613c58 + 0xe);
  if (puVar9 != (ushort *)0x0) {
    do {
      if ((byte)puVar9[1] != 0) {
        DAT_00613c6c = DAT_006144a0;
        DAT_006144a0 = (&DAT_0060bc40)[DAT_006144a0] + (uint)(byte)puVar9[1];
        if (in_ECX == 0) {
          DAT_00613c78 = DAT_006144a8;
          DAT_00613c74 = DAT_006144a4;
          DAT_006144a8 = (&DAT_0060bc40)[DAT_006144a8] + (uint)(byte)puVar9[1];
          DAT_0061404c = DAT_00614464;
          DAT_006144a4 = (&DAT_0060bc40)[DAT_006144a4] + (uint)(byte)puVar9[1];
          DAT_00614464 = (&DAT_0060bc40)[DAT_00614464] + (uint)(byte)puVar9[1];
        }
      }
      if (((byte)*puVar9 & 6) == 6) {
        DAT_0061638c = 1;
        DAT_00614090 = (uint)(*puVar9 >> 6) * 0x40 + *DAT_0061628c;
LAB_005434c1:
        *(undefined4 *)(*(int *)(DAT_00614090 + 0x2e) + 0xe) = DAT_00612fc0;
        DAT_00614620 = DAT_006139f0 - *(char *)(DAT_00614090 + 0xb + DAT_006139f0);
        bVar3 = (byte)DAT_00614620;
        _DAT_00613a00 = 0x7fffff >> (bVar3 & 0x1f);
        _DAT_006144c0 = 7 - DAT_00614620;
        DAT_0061633c = _DAT_00613a00 & 0xffff0000;
        DAT_0061440c = 0x10 - _DAT_006144c0;
        cVar1 = (char)DAT_006139f0;
        switch((byte)*puVar9 >> 3 & 3) {
        case 0:
          DAT_00613a1c = ((int)*DAT_006145ac << (cVar1 + 6U & 0x1f)) >> (bVar3 & 0x1f);
          DAT_00614424 = ((int)DAT_006145ac[2] << (cVar1 + 6U & 0x1f)) >> (bVar3 & 0x1f);
          break;
        case 1:
          DAT_00613a1c = -(((int)DAT_006145ac[2] << (cVar1 + 6U & 0x1f)) >> (bVar3 & 0x1f));
          DAT_00614424 = ((int)*DAT_006145ac << (cVar1 + 6U & 0x1f)) >> (bVar3 & 0x1f);
          break;
        case 2:
          DAT_00613a1c = -(((int)*DAT_006145ac << (cVar1 + 6U & 0x1f)) >> (bVar3 & 0x1f));
          DAT_00614424 = -(((int)DAT_006145ac[2] << (cVar1 + 6U & 0x1f)) >> (bVar3 & 0x1f));
          break;
        case 3:
          DAT_00613a1c = ((int)DAT_006145ac[2] << (cVar1 + 6U & 0x1f)) >> (bVar3 & 0x1f);
          DAT_00614424 = -(((int)*DAT_006145ac << (cVar1 + 6U & 0x1f)) >> (bVar3 & 0x1f));
          break;
        default:
        }
        DAT_00613a1c = DAT_00613a1c - (DAT_00613a1c >> 4);
        DAT_00614424 = DAT_00614424 - (DAT_00614424 >> 4);
        iVar5 = ((uint)(byte)((byte)*puVar9 >> 3) + DAT_00616390 & 3) * 0x20;
        DAT_00614614 = *(int *)(&DAT_0057dcc8 + iVar5) >> (bVar3 & 0x1f);
        DAT_006145c4 = *(int *)(&DAT_0057dccc + iVar5) >> (bVar3 & 0x1f);
        _DAT_00614618 = *(int *)(&DAT_0057dcd0 + iVar5) >> (bVar3 & 0x1f);
        _DAT_006145c8 = *(int *)(&DAT_0057dcd4 + iVar5) >> (bVar3 & 0x1f);
        DAT_006162a4 = *(int *)(&DAT_0057dcd8 + iVar5) >> (bVar3 & 0x1f);
        DAT_006145cc = *(int *)(&DAT_0057dcdc + iVar5) >> (bVar3 & 0x1f);
        DAT_006162a8 = *(int *)(&DAT_0057dce0 + iVar5) >> (bVar3 & 0x1f);
        DAT_006145d0 = *(int *)(&DAT_0057dce4 + iVar5) >> (bVar3 & 0x1f);
        if (in_ECX == 0) {
          if (DAT_005a0f88 == 0) {
            FUN_00545120();
          }
          else {
            FUN_00549bc0();
          }
        }
        else if (DAT_005a0f88 == 0) {
          FUN_00544610();
        }
        else {
          FUN_005490f0();
        }
      }
      else if ((DAT_00613c1c != 0) || ((*puVar9 & 1) != 0)) {
        bVar3 = *(byte *)((int)puVar9 + 3);
        iVar5 = FUN_004f7190();
        DAT_00614090 = *(int *)(&DAT_00613a30)[(uint)bVar3 + DAT_00616390 * 0xb] + iVar5 * 0x40;
        *(undefined4 *)(*(int *)(DAT_00614090 + 0x2e) + 0xe) = DAT_00612fc0;
        DAT_00616388 = 1;
        iVar5 = (uint)(*puVar9 >> 6) * 0x40 + *DAT_00614730;
        uVar8 = -(int)*(char *)(DAT_006139f0 + 0xb + DAT_00614090);
        iVar2 = (((int)uVar8 < 0) - 1 & uVar8) + DAT_006139f0;
        DAT_006138c4 = *(undefined4 *)
                        (*(int *)(*(int *)(iVar5 + 0x1e) + 0x1a +
                                 *(char *)(iVar2 + 4 + iVar5) * 0x1e) + 9);
        DAT_005f7b40 = (&DAT_005f7ac0)
                       [((byte)((byte)*puVar9 >> 3) & 3) +
                        (iVar2 - *(char *)(DAT_006139f0 + 0xb + iVar5)) * 4];
        goto LAB_005434c1;
      }
      if (((byte)puVar9[1] != 0) && (DAT_006144a0 = DAT_00613c6c, in_ECX == 0)) {
        DAT_006144a8 = DAT_00613c78;
        DAT_006144a4 = DAT_00613c74;
        DAT_00614464 = DAT_0061404c;
      }
      puVar9 = *(ushort **)(puVar9 + 2);
      DAT_00616388 = 0;
      DAT_0061638c = 0;
    } while (puVar9 != (ushort *)0x0);
  }
  if (DAT_006161c8 != 0) {
    DAT_00616474 = 1;
    FUN_004f5ac0();
    DAT_00616474 = 0;
  }
  return;
}

