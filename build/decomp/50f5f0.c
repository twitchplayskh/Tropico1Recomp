
int FUN_0050f5f0(int param_1)

{
  int in_ECX;
  int in_EDX;
  
  if (param_1 == 0) {
    return DAT_005a7148 * in_EDX + in_ECX;
  }
  if (param_1 == 1) {
    return (DAT_005a7154 - in_ECX) * DAT_005a7140 + in_EDX;
  }
  if (param_1 == 2) {
    return ((DAT_005a7150 - in_EDX) * DAT_005a7148 - in_ECX) + DAT_005a7154;
  }
  return (DAT_005a7140 * in_ECX - in_EDX) + DAT_005a7150;
}

