// FUN_14001c0e0 @ 14001c0e0

void FUN_14001c0e0(QCursor *param_1,longlong param_2)

{
  longlong *plVar1;
  double local_38;
  double local_30;
  ulonglong local_28;
  undefined8 local_20;
  
  plVar1 = *(longlong **)(param_1 + 0x30);
  if ((param_1[0x50] != (QCursor)0x0) &&
     ((*(int *)(param_2 + 0x40) == 1 || (*(int *)(param_2 + 0x40) == 4)))) {
    param_1[0x50] = (QCursor)0x0;
    if (plVar1 == (longlong *)0x0) {
      QCursor::QCursor((QCursor *)&local_20,0);
      QWidget::setCursor(param_1);
    }
    else {
      (**(code **)(*plVar1 + 0x30))(&local_20);
      QWidget::setCursor(param_1);
    }
    QCursor::~QCursor((QCursor *)&local_20);
    return;
  }
  if ((plVar1 != (longlong *)0x0) && (*(longlong *)(param_1 + 0x28) != 0)) {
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
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x20))
              (*(longlong **)(param_1 + 0x30),&local_28,*(undefined4 *)(param_2 + 0x40));
    param_1[0x5c] = (QCursor)0x0;
    param_1[0x98] = (QCursor)0x1;
    QWidget::update();
  }
  return;
}

