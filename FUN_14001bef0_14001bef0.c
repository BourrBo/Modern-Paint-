// FUN_14001bef0 @ 14001bef0

void FUN_14001bef0(QCursor *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  double local_38;
  double local_30;
  ulonglong local_28;
  undefined8 local_20;
  
  if ((*(int *)(param_2 + 0x40) != 4) &&
     ((*(int *)(param_2 + 0x40) != 1 || ((*(byte *)(param_2 + 0x23) & 2) == 0)))) {
    lVar1 = *(longlong *)(param_1 + 0x30);
    if ((lVar1 != 0) && (*(longlong *)(param_1 + 0x28) != 0)) {
      lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x28) + 0x18);
      if (lVar2 != *(longlong *)(lVar1 + 0x20)) {
        *(longlong *)(lVar1 + 0x20) = lVar2;
      }
      QEventPoint::position();
      local_20._4_4_ =
           (int)((double)((int)(local_30 +
                               (double)((ulonglong)local_30 & DAT_140059c50 | DAT_140059c70)) -
                         *(int *)(param_1 + 0x44)) / *(double *)(param_1 + 0x38));
      local_20._0_4_ =
           (int)((double)((int)(local_38 +
                               (double)((ulonglong)local_38 & DAT_140059c50 | DAT_140059c70)) -
                         *(int *)(param_1 + 0x40)) / *(double *)(param_1 + 0x38));
      local_28 = FUN_140018e80((longlong)param_1,&local_20);
      param_1[0x5c] = (QCursor)0x1;
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x10))
                (*(longlong **)(param_1 + 0x30),&local_28,*(undefined4 *)(param_2 + 0x40));
      param_1[0x98] = (QCursor)0x1;
      QWidget::update();
    }
    return;
  }
  param_1[0x50] = (QCursor)0x1;
  QEventPoint::position();
  dVar3 = (double)((ulonglong)local_30 & DAT_140059c50 | DAT_140059c70);
  *(int *)(param_1 + 0x48) =
       (int)(local_38 + (double)((ulonglong)local_38 & DAT_140059c50 | DAT_140059c70));
  *(int *)(param_1 + 0x4c) = (int)(local_30 + dVar3);
  QCursor::QCursor((QCursor *)&local_20,0x12);
  QWidget::setCursor(param_1);
  QCursor::~QCursor((QCursor *)&local_20);
  return;
}

