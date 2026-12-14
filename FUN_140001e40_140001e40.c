// FUN_140001e40 @ 140001e40

void FUN_140001e40(undefined8 param_1,QWidget *param_2)

{
  QWidget::QWidget(param_2,0,0);
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined ***)param_2 = &PTR_FUN_140057cc0;
  *(undefined ***)(param_2 + 0x10) = &PTR_FUN_140057e70;
  FUN_1400277a0(param_2);
  return;
}

