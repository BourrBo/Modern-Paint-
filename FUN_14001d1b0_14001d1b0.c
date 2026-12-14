// FUN_14001d1b0 @ 14001d1b0

void FUN_14001d1b0(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  int local_60;
  int local_5c;
  
  if ((*(char *)(param_1 + 0x28) != '\0') && (*(longlong *)(param_1 + 0x20) != 0)) {
    iVar2 = *(int *)(param_1 + 0x30);
    iVar4 = *(int *)(param_1 + 0x2c);
    iVar6 = param_2[1] - iVar2;
    iVar3 = *param_2 - iVar4;
    iVar1 = -iVar6;
    if (-iVar6 < 0) {
      iVar1 = iVar6;
    }
    iVar5 = -iVar3;
    if (-iVar3 < 0) {
      iVar5 = iVar3;
    }
    if ((iVar5 < iVar1) || (iVar1 = iVar5, iVar3 != 0)) {
      iVar5 = 0;
      while( true ) {
        dVar7 = (double)iVar5;
        iVar5 = iVar5 + 1;
        local_60 = (int)((double)iVar4 + (dVar7 / (double)iVar1) * (double)iVar3);
        local_5c = (int)((double)iVar2 + (dVar7 / (double)iVar1) * (double)iVar6);
        FUN_14001c780(param_1,&local_60);
        if (iVar1 < iVar5) break;
        iVar2 = *(int *)(param_1 + 0x30);
        iVar4 = *(int *)(param_1 + 0x2c);
      }
    }
    else {
      FUN_14001c780(param_1,param_2);
    }
    FUN_14001ce70(param_1);
    *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)param_2;
  }
  return;
}

