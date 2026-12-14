// FUN_140022820 @ 140022820

void FUN_140022820(QObject *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined *puVar4;
  void **ppvVar5;
  double local_78;
  double local_70;
  ulonglong local_60;
  undefined8 local_58;
  ulonglong *local_50;
  
  QEventPoint::position();
  uVar3 = DAT_140059c70;
  uVar2 = DAT_140059c50;
  ppvVar5 = (void **)&local_58;
  local_58 = (void *)CONCAT44((int)((double)((int)(local_70 +
                                                  (double)((ulonglong)local_70 & DAT_140059c50 |
                                                          DAT_140059c70)) - *(int *)(param_1 + 0x44)
                                            ) / *(double *)(param_1 + 0x38)),
                              (int)((double)((int)(local_78 +
                                                  (double)((ulonglong)local_78 & DAT_140059c50 |
                                                          DAT_140059c70)) - *(int *)(param_1 + 0x40)
                                            ) / *(double *)(param_1 + 0x38)));
  local_60 = FUN_140018e80((longlong)param_1,(ulonglong *)ppvVar5);
  puVar4 = PTR_DAT_1400629b0;
  *(ulonglong *)(param_1 + 0x54) = local_60;
  local_58 = (void *)0x0;
  local_50 = &local_60;
  QMetaObject::activate(param_1,(QMetaObject *)puVar4,0,ppvVar5);
  if (param_1[0x50] == (QObject)0x0) {
    plVar1 = *(longlong **)(param_1 + 0x30);
    if ((plVar1 != (longlong *)0x0) && (*(longlong *)(param_1 + 0x28) != 0)) {
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_60);
      if (param_1[0x5c] != (QObject)0x0) {
        param_1[0x98] = (QObject)0x1;
      }
      QWidget::update();
    }
  }
  else {
    QEventPoint::position();
    *(int *)(param_1 + 0x40) =
         *(int *)(param_1 + 0x40) +
         ((int)(local_78 + (double)((ulonglong)local_78 & uVar2 | uVar3)) - *(int *)(param_1 + 0x48)
         );
    *(int *)(param_1 + 0x44) =
         *(int *)(param_1 + 0x44) +
         ((int)(local_70 + (double)((ulonglong)local_70 & uVar2 | uVar3)) - *(int *)(param_1 + 0x4c)
         );
    QEventPoint::position();
    *(int *)(param_1 + 0x48) = (int)(local_78 + (double)((ulonglong)local_78 & uVar2 | uVar3));
    *(int *)(param_1 + 0x4c) = (int)(local_70 + (double)((ulonglong)local_70 & uVar2 | uVar3));
    FUN_1400226d0((longlong)param_1);
    QWidget::update();
  }
  return;
}

