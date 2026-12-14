// FUN_140019170 @ 140019170

void FUN_140019170(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x60) == '\0') {
    return;
  }
  iVar2 = QImage::height();
  iVar3 = QImage::width();
  iVar1 = *param_2;
  *(int *)(param_1 + 0x5c) = param_2[1] - iVar2 / 2;
  *(int *)(param_1 + 0x58) = iVar1 - iVar3 / 2;
  return;
}

