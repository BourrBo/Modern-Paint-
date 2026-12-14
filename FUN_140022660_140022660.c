// FUN_140022660 @ 140022660

double FUN_140022660(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    lVar2 = *(longlong *)(param_1 + 0x20);
    iVar4 = *(int *)(lVar2 + 0x1c) - *(int *)(lVar2 + 0x14);
    if ((-1 < iVar4) && (iVar3 = *(int *)(lVar2 + 0x20) - *(int *)(lVar2 + 0x18), -1 < iVar3)) {
      dVar6 = (double)(iVar3 + 1) / (double)piVar1[1];
      dVar5 = (double)(iVar4 + 1) / (double)*piVar1;
      if (dVar6 <= dVar5) {
        dVar6 = dVar5;
      }
      return dVar6;
    }
  }
  return DAT_140059cd0;
}

