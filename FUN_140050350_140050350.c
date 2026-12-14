// FUN_140050350 @ 140050350

void FUN_140050350(char *param_1,undefined8 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (param_3 < 0x1c) {
    iVar5 = 0;
  }
  else {
    iVar2 = 4;
    iVar5 = 0;
    do {
      iVar2 = iVar2 * 2;
      iVar5 = iVar5 + 1;
    } while (iVar2 + 0x17 < param_3);
  }
  piVar3 = (int *)FUN_140051e60(iVar5);
  *piVar3 = iVar5;
  cVar1 = *param_1;
  piVar4 = piVar3 + 1;
  *(char *)(piVar3 + 1) = cVar1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    piVar4 = (int *)((longlong)piVar4 + 1);
    *(char *)piVar4 = cVar1;
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = piVar4;
  }
  return;
}

