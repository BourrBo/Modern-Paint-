// FUN_140050320 @ 140050320

int * FUN_140050320(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0x1b < param_1) {
    iVar1 = 4;
    do {
      iVar1 = iVar1 * 2;
      iVar3 = iVar3 + 1;
    } while (iVar1 + 0x17 < param_1);
  }
  piVar2 = (int *)FUN_140051e60(iVar3);
  *piVar2 = iVar3;
  return piVar2 + 1;
}

