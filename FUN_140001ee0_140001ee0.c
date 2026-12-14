// FUN_140001ee0 @ 140001ee0

void FUN_140001ee0(undefined8 param_1,QWidget *param_2)

{
  QWidget::QWidget(param_2,0,0);
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined ***)param_2 = &PTR_FUN_1400578e0;
  *(undefined ***)(param_2 + 0x10) = &PTR_FUN_140057a90;
  *(undefined8 *)(param_2 + 0x50) = 0;
  FUN_14002a230(param_2);
  return;
}

