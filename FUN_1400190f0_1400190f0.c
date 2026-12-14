// FUN_1400190f0 @ 1400190f0

void FUN_1400190f0(longlong param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_3 == 1) && (*(char *)(param_1 + 0x60) != '\0')) {
    iVar2 = QImage::height();
    iVar3 = QImage::width();
    iVar1 = *param_2;
    *(int *)(param_1 + 0x5c) = param_2[1] - iVar2 / 2;
    *(int *)(param_1 + 0x58) = iVar1 - iVar3 / 2;
    return;
  }
  return;
}

