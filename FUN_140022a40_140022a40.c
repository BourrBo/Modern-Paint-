// FUN_140022a40 @ 140022a40

void FUN_140022a40(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  
  dVar5 = FUN_140022660(param_1);
  lVar4 = *(longlong *)(param_1 + 0x20);
  FUN_140049ce0(param_1,dVar5,((*(int *)(lVar4 + 0x1c) - *(int *)(lVar4 + 0x14)) + 1) / 2,
                ((*(int *)(lVar4 + 0x20) - *(int *)(lVar4 + 0x18)) + 1) / 2);
  lVar4 = *(longlong *)(param_1 + 0x20);
  iVar1 = **(int **)(param_1 + 0x28);
  iVar2 = *(int *)(lVar4 + 0x1c);
  iVar3 = *(int *)(lVar4 + 0x14);
  *(int *)(param_1 + 0x44) =
       (((*(int *)(lVar4 + 0x20) - *(int *)(lVar4 + 0x18)) + 1) -
       (int)((double)(*(int **)(param_1 + 0x28))[1] * *(double *)(param_1 + 0x38))) / 2;
  *(int *)(param_1 + 0x40) =
       (((iVar2 - iVar3) + 1) - (int)((double)iVar1 * *(double *)(param_1 + 0x38))) / 2;
  FUN_1400226d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x000140022b02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::update();
  return;
}

