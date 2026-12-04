
void FUN_00544610(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined2 *puVar10;
  int iVar11;
  uint uVar12;
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_24;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = DAT_00613c28;
  if (DAT_00616340 == 0) {
    if ((((DAT_00614078 < DAT_00614610) || (DAT_00613a20 < DAT_00614070)) ||
        (DAT_00614068 < DAT_0061472c)) || (DAT_006144c4 < DAT_00614074)) {
      return;
    }
    if ((DAT_00613c28 == 0) &&
       (((DAT_00614070 < DAT_00614610 || (DAT_00613a20 < DAT_00614078)) ||
        ((DAT_00614074 < DAT_0061472c || (DAT_006144c4 < DAT_00614068)))))) {
      local_8 = 1;
    }
  }
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_00614090 + 0x1e) + 0x1a +
                           *(char *)(DAT_006139f0 + 4 + DAT_00614090) * 0x1e) + 9);
  iVar5 = FUN_0051fb30(DAT_006144a0);
  iVar3 = DAT_00614074;
  iVar2 = DAT_00614068;
  local_40 = DAT_00613b84 + DAT_00614614;
  local_34 = DAT_0061406c * 0x10000;
  local_3c = DAT_00613b80 + DAT_006145c4;
  iVar8 = DAT_00614050 - DAT_00614074;
  if (iVar8 != 0) {
    local_18 = ((DAT_00614070 - DAT_0061406c) * 0x10000) / iVar8;
    local_14 = (DAT_006162a8 - DAT_00614614) / iVar8;
    local_10 = (DAT_006145d0 - DAT_006145c4) / iVar8;
  }
  if (DAT_00614064 - DAT_00614074 != 0) {
    local_c = ((DAT_00614078 - DAT_0061406c) * 0x10000) / (DAT_00614064 - DAT_00614074);
  }
  local_44 = local_34 + -1;
  local_24 = DAT_00614050;
  if (DAT_00614064 <= DAT_00614050) {
    local_24 = DAT_00614064;
  }
  local_38 = DAT_00614074;
  if (DAT_00614074 == local_24) goto LAB_005447c8;
LAB_0054479e:
  local_38 = local_38 + 1;
  if (iVar2 <= local_38) {
    return;
  }
  if (local_38 == local_24) {
LAB_005447c8:
    if (local_38 == DAT_00614050) {
      iVar8 = DAT_00614068 - DAT_00614050;
      if (iVar8 != 0) {
        local_18 = ((DAT_00614080 - DAT_00614070) * 0x10000) / iVar8;
        local_14 = (DAT_006162a4 - DAT_006162a8) / iVar8;
        local_10 = (DAT_006145cc - DAT_006145d0) / iVar8;
      }
      local_34 = DAT_00614070 << 0x10;
      local_40 = DAT_006162a8 + DAT_00613b84;
      local_3c = DAT_006145d0 + DAT_00613b80;
      local_24 = DAT_00614064;
    }
    else if (local_38 != iVar3) {
      local_34 = local_34 + local_18;
      local_40 = local_40 + local_14;
      local_3c = local_3c + local_10;
    }
    if (local_38 == DAT_00614064) {
      if (DAT_00614068 - DAT_00614064 != 0) {
        local_c = ((DAT_00614080 - DAT_00614078) * 0x10000) / (DAT_00614068 - DAT_00614064);
      }
      local_44 = DAT_00614078 << 0x10;
      local_24 = DAT_00614050;
    }
    else if (local_38 != iVar3) {
      local_44 = local_44 + local_c;
    }
  }
  else {
    local_34 = local_34 + local_18;
    local_3c = local_3c + local_10;
    local_40 = local_40 + local_14;
    local_44 = local_44 + local_c;
  }
  iVar4 = DAT_00614424;
  iVar8 = DAT_00613a1c;
  iVar11 = local_44 >> 0x10;
  iVar7 = local_34 >> 0x10;
  if (DAT_00616388 == 0) {
    uVar9 = local_40;
    uVar12 = local_3c;
    if (local_8 != 0) goto code_r0x0054493c;
    goto LAB_0054499a;
  }
  uVar9 = local_3c;
  uVar12 = local_40;
  if (local_8 != 0) {
    if ((((local_38 < DAT_0061472c) || (DAT_006144c4 < local_38)) || (iVar11 < DAT_00614610)) ||
       (DAT_00613a20 < iVar7)) goto LAB_0054479e;
    if (iVar7 < DAT_00614610) {
      uVar12 = (DAT_00614610 - iVar7) * DAT_00613a1c + local_40;
      uVar9 = (DAT_00614610 - iVar7) * DAT_00614424 + local_3c;
      iVar7 = DAT_00614610;
    }
    if (DAT_00613a20 < iVar11) {
      iVar11 = DAT_00613a20;
    }
  }
  puVar10 = (undefined2 *)(DAT_00613c64 + (DAT_00613c54 * local_38 + iVar7) * 2);
  puVar6 = puVar10 + (iVar11 - iVar7);
  while( true ) {
    uVar12 = uVar12 + iVar8;
    uVar9 = uVar9 + iVar4;
    iVar7 = ((int)(DAT_0061633c & uVar12) >> 0x10) +
            ((int)(DAT_0061633c & uVar9) >> ((byte)DAT_0061440c & 0x1f));
    if (*(char *)(DAT_006138c4 + iVar7) != '\0') {
      *puVar10 = *(undefined2 *)
                  (iVar5 + (uint)*(byte *)((uint)*(ushort *)(DAT_005f7b40 + iVar7 * 2) + iVar1) * 2)
      ;
    }
    if (puVar10 == puVar6) break;
    puVar10 = puVar10 + 1;
  }
  goto LAB_0054479e;
code_r0x0054493c:
  if (((DAT_0061472c <= local_38) && (local_38 <= DAT_006144c4)) &&
     ((DAT_00614610 <= iVar11 && (iVar7 <= DAT_00613a20)))) {
    if (iVar7 < DAT_00614610) {
      uVar9 = (DAT_00614610 - iVar7) * DAT_00613a1c + local_40;
      uVar12 = (DAT_00614610 - iVar7) * DAT_00614424 + local_3c;
      iVar7 = DAT_00614610;
    }
    if (DAT_00613a20 < iVar11) {
      iVar11 = DAT_00613a20;
    }
LAB_0054499a:
    puVar6 = (undefined2 *)(DAT_00613c64 + (DAT_00613c54 * local_38 + iVar7) * 2);
    puVar10 = puVar6 + (iVar11 - iVar7);
    uVar9 = uVar9 + DAT_00613a1c;
    uVar12 = uVar12 + DAT_00614424;
    *puVar6 = *(undefined2 *)
               (iVar5 + (uint)*(byte *)(iVar1 + ((int)(DAT_0061633c & uVar9) >> 0x10) +
                                       ((int)(DAT_0061633c & uVar12) >> ((byte)DAT_0061440c & 0x1f))
                                       ) * 2);
    while (puVar6 != puVar10) {
      puVar6[1] = *(undefined2 *)
                   (iVar5 + (uint)*(byte *)(iVar1 + ((int)(DAT_0061633c & uVar9 + iVar8) >> 0x10) +
                                           ((int)(DAT_0061633c & uVar12 + iVar4) >>
                                           ((byte)DAT_0061440c & 0x1f))) * 2);
      if (puVar6 + 1 == puVar10) break;
      uVar9 = uVar9 + iVar8 + iVar8;
      uVar12 = uVar12 + iVar4 + iVar4;
      puVar6[2] = *(undefined2 *)
                   (iVar5 + (uint)*(byte *)(iVar1 + ((int)(DAT_0061633c & uVar9) >> 0x10) +
                                           ((int)(DAT_0061633c & uVar12) >>
                                           ((byte)DAT_0061440c & 0x1f))) * 2);
      if (puVar6 + 2 == puVar10) break;
      uVar9 = uVar9 + iVar8;
      uVar12 = uVar12 + iVar4;
      puVar6[3] = *(undefined2 *)
                   (iVar5 + (uint)*(byte *)(iVar1 + ((int)(DAT_0061633c & uVar9) >> 0x10) +
                                           ((int)(DAT_0061633c & uVar12) >>
                                           ((byte)DAT_0061440c & 0x1f))) * 2);
      if (puVar6 + 3 == puVar10) break;
      uVar9 = uVar9 + iVar8;
      uVar12 = uVar12 + iVar4;
      puVar6 = puVar6 + 4;
      *puVar6 = *(undefined2 *)
                 (iVar5 + (uint)*(byte *)(iVar1 + ((int)(DAT_0061633c & uVar9) >> 0x10) +
                                         ((int)(DAT_0061633c & uVar12) >>
                                         ((byte)DAT_0061440c & 0x1f))) * 2);
    }
  }
  goto LAB_0054479e;
}

