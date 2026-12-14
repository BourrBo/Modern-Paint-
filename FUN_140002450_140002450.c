// FUN_140002450 @ 140002450

void FUN_140002450(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_1400578e0;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140057a90;
  QWidget::~QWidget(param_1);
  operator_delete(param_1,0x60);
  return;
}

