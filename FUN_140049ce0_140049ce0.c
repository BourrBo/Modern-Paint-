// FUN_140049ce0 @ 140049ce0

void FUN_140049ce0(longlong param_1,double param_2,int param_3,int param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = DAT_140062020;
  if ((param_2 <= DAT_140062020) && (dVar3 = param_2, param_2 <= DAT_140062018)) {
    dVar3 = DAT_140062018;
  }
  dVar1 = *(double *)(param_1 + 0x38);
  *(double *)(param_1 + 0x38) = dVar3;
  dVar2 = (double)param_4 - ((double)(param_4 - *(int *)(param_1 + 0x44)) / dVar1) * dVar3;
  dVar4 = (double)((ulonglong)dVar2 & DAT_140062030 | DAT_140062040);
  dVar3 = (double)param_3 - dVar3 * ((double)(param_3 - *(int *)(param_1 + 0x40)) / dVar1);
  *(int *)(param_1 + 0x40) =
       (int)(dVar3 + (double)((ulonglong)dVar3 & DAT_140062030 | DAT_140062040));
  *(int *)(param_1 + 0x44) = (int)(dVar2 + dVar4);
  FUN_1400226d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x000140049db9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::update();
  return;
}

