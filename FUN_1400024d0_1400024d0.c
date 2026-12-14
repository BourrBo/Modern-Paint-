// FUN_1400024d0 @ 1400024d0

void FUN_1400024d0(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_140057cc0;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140057e70;
  QWidget::~QWidget(param_1);
  operator_delete(param_1,0x60);
  return;
}

