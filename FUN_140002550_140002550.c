// FUN_140002550 @ 140002550

void FUN_140002550(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_140057130;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_1400572e0;
  QWidget::~QWidget(param_1);
  operator_delete(param_1,0x58);
  return;
}

