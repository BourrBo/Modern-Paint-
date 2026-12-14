// FUN_14001f210 @ 14001f210

int * FUN_14001f210(int *param_1,longlong param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  
  iVar2 = *(int *)(param_2 + 0x60);
  iVar3 = *(int *)(param_2 + 100);
  iVar4 = *(int *)(param_2 + 0x68);
  iVar1 = *(int *)(param_2 + 0x6c);
  switch(param_3) {
  default:
    iVar4 = 0;
    iVar2 = 0;
    iVar3 = -1;
    iVar1 = -1;
    goto LAB_14001f2e9;
  case 1:
    local_28 = (double)iVar2;
    local_20 = (double)iVar3;
    break;
  case 2:
    goto LAB_14001f339;
  case 3:
    local_28 = (double)iVar4;
    local_20 = (double)iVar3;
    break;
  case 4:
    local_28 = (double)iVar4;
    local_20 = (double)(int)(((longlong)iVar3 + (longlong)iVar1) / 2);
    break;
  case 5:
    local_28 = (double)iVar4;
    local_20 = (double)iVar1;
    break;
  case 6:
    iVar3 = iVar1;
LAB_14001f339:
    local_20 = (double)iVar3;
    local_28 = (double)(int)(((longlong)iVar2 + (longlong)iVar4) / 2);
    break;
  case 7:
    local_28 = (double)iVar2;
    local_20 = (double)iVar1;
    break;
  case 8:
    local_28 = (double)iVar2;
    local_20 = (double)(int)(((longlong)iVar3 + (longlong)iVar1) / 2);
  }
  QTransform::map((QPointF *)&local_38);
  iVar1 = (int)(local_30 + (double)((ulonglong)local_30 & DAT_140059c50 | DAT_140059c70));
  iVar3 = (int)(local_38 + (double)((ulonglong)local_38 & DAT_140059c50 | DAT_140059c70));
  iVar2 = iVar1 + -4;
  iVar1 = iVar1 + 3;
  iVar4 = iVar3 + -4;
  iVar3 = iVar3 + 3;
LAB_14001f2e9:
  param_1[3] = iVar1;
  *param_1 = iVar4;
  param_1[1] = iVar2;
  param_1[2] = iVar3;
  return param_1;
}

