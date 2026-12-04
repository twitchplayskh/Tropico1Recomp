
int FUN_0051fb30(int param_1)

{
  char cVar1;
  int in_ECX;
  
  if (DAT_00613094 != 0) {
    if ((param_1 < 0xf6) && (*(char *)(param_1 + 0x10 + in_ECX) != -1)) goto LAB_0051fb6b;
    param_1 = 0x1d;
  }
  if (*(char *)(param_1 + 0x10 + in_ECX) == -1) {
    if (*(char *)(in_ECX + 0x2d) == -1) {
      return 0;
    }
    param_1 = 0x1d;
  }
LAB_0051fb6b:
  if (*(int *)(in_ECX + 8) != 0) {
    if (((*(char *)(in_ECX + 0xc) == '\0') || (DAT_005a0f88 == 0)) ||
       (*(char *)(in_ECX + 0xd) != DAT_005a1008)) {
      cVar1 = *(char *)(in_ECX + 0xf);
      if (cVar1 != '\0') {
        FUN_004e9a40();
      }
      if (*(int *)(in_ECX + 0x106) != 0) {
        FUN_004e5800(0);
      }
      *(undefined4 *)(in_ECX + 0x106) = 0;
      FUN_0051f3b0(*(undefined4 *)(in_ECX + 4));
      if (cVar1 != '\0') {
        FUN_004e9af0();
      }
      *(char *)(in_ECX + 0xf) = cVar1;
    }
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  if (DAT_005a0f88 == 0) {
    return (uint)*(byte *)(param_1 + 0x10 + in_ECX) * 0x200 + *(int *)(in_ECX + 0x106);
  }
  return (uint)*(byte *)(param_1 + 0x10 + in_ECX) * 0x100 + *(int *)(in_ECX + 0x106);
}

