
undefined4 FUN_00506150(int param_1)

{
  undefined4 *puVar1;
  undefined4 in_ECX;
  int in_EDX;
  
  if (*(int *)(in_EDX + 4) < param_1) {
    if (*(int *)(in_EDX + 8) == 0) {
      puVar1 = _malloc(0x10);
      *puVar1 = in_ECX;
      puVar1[1] = param_1;
      puVar1[3] = 0;
      puVar1[2] = 0;
      *(undefined4 **)(in_EDX + 8) = puVar1;
      return 0;
    }
  }
  else if (*(int *)(in_EDX + 0xc) == 0) {
    puVar1 = _malloc(0x10);
    *puVar1 = in_ECX;
    puVar1[1] = param_1;
    puVar1[3] = 0;
    puVar1[2] = 0;
    *(undefined4 **)(in_EDX + 0xc) = puVar1;
    return 0;
  }
  FUN_00506150(param_1);
  return 0;
}

