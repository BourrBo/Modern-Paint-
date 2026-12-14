// FUN_14004e220 @ 14004e220

void FUN_14004e220(char *param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar4;
  char *pcVar3;
  
  iVar4 = *(int *)(param_3 + 2);
  if ((param_2 <= iVar4) || (iVar4 < 0)) {
    iVar4 = param_2;
  }
  if (iVar4 < *(int *)((longlong)param_3 + 0xc)) {
    iVar1 = *(int *)((longlong)param_3 + 0xc) - iVar4;
    *(int *)((longlong)param_3 + 0xc) = iVar1;
    if ((*(byte *)((longlong)param_3 + 9) & 4) == 0) {
      *(int *)((longlong)param_3 + 0xc) = iVar1 + -1;
      do {
        FUN_14004e0b0(0x20,param_3);
        iVar1 = *(int *)((longlong)param_3 + 0xc);
        *(int *)((longlong)param_3 + 0xc) = iVar1 + -1;
      } while (iVar1 != 0);
      goto LAB_14004e24f;
    }
    if (iVar4 == 0) {
      *(int *)((longlong)param_3 + 0xc) = iVar1 + -1;
      goto LAB_14004e282;
    }
  }
  else {
    *(undefined4 *)((longlong)param_3 + 0xc) = 0xffffffff;
LAB_14004e24f:
    if (iVar4 == 0) {
      *(undefined4 *)((longlong)param_3 + 0xc) = 0xfffffffe;
      return;
    }
  }
  pcVar3 = param_1;
  do {
    pcVar2 = pcVar3 + 1;
    FUN_14004e0b0((int)*pcVar3,param_3);
    pcVar3 = pcVar2;
  } while (param_1 + (ulonglong)(iVar4 - 1) + 1 != pcVar2);
  iVar4 = *(int *)((longlong)param_3 + 0xc);
  *(int *)((longlong)param_3 + 0xc) = iVar4 + -1;
  if (iVar4 < 1) {
    return;
  }
LAB_14004e282:
  do {
    FUN_14004e0b0(0x20,param_3);
    iVar4 = *(int *)((longlong)param_3 + 0xc);
    *(int *)((longlong)param_3 + 0xc) = iVar4 + -1;
  } while (0 < iVar4);
  return;
}

