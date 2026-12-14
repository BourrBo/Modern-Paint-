// FUN_140018e80 @ 140018e80

ulonglong FUN_140018e80(longlong param_1,ulonglong *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    uVar2 = piVar1[1] - 1U;
    if ((int)*(uint *)((longlong)param_2 + 4) < (int)(piVar1[1] - 1U)) {
      uVar2 = *(uint *)((longlong)param_2 + 4);
    }
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    uVar3 = *piVar1 - 1U;
    if ((int)(uint)*param_2 < (int)(*piVar1 - 1U)) {
      uVar3 = (uint)*param_2;
    }
    uVar4 = (ulonglong)uVar3;
    if ((int)uVar3 < 0) {
      uVar4 = 0;
    }
    return uVar4 | (ulonglong)uVar2 << 0x20;
  }
  return *param_2;
}

