// FUN_14002bd80 @ 14002bd80

void FUN_14002bd80(QWidget *param_1,undefined8 param_2)

{
  undefined *puVar1;
  QButtonGroup *this;
  
  QWidget::QWidget(param_1,param_2,0);
  puVar1 = PTR_DAT_140062c80 + 0x1c0;
  *(undefined **)param_1 = PTR_DAT_140062c80 + 0x10;
  *(undefined **)(param_1 + 0x10) = puVar1;
  this = operator_new(0x10);
  QButtonGroup::QButtonGroup(this,(QObject *)param_1);
  *(QButtonGroup **)(param_1 + 0x28) = this;
  QButtonGroup::setExclusive(SUB81(this,0));
  FUN_14002b620(param_1);
  return;
}

