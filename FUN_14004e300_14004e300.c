// FUN_14004e300 @ 14004e300

void FUN_14004e300(char *param_1,undefined8 *param_2)

{
  int iVar1;
  size_t sVar3;
  ulonglong uVar2;
  
  if (param_1 == (char *)0x0) {
    param_1 = "(null)";
  }
  if (*(int *)(param_2 + 2) < 0) {
    sVar3 = strlen(param_1);
    iVar1 = (int)sVar3;
  }
  else {
    uVar2 = FUN_140052870(param_1,(longlong)*(int *)(param_2 + 2));
    iVar1 = (int)uVar2;
  }
  FUN_14004e220(param_1,iVar1,param_2);
  return;
}

