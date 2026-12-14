// FUN_1400023d0 @ 1400023d0

void FUN_1400023d0(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_140057558;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140057708;
  QWidget::~QWidget(param_1);
  operator_delete(param_1,0x30);
  return;
}

