// FUN_140015da0 @ 140015da0

bool FUN_140015da0(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QSpinBox *this;
  QSpinBox *this_00;
  QFormLayout *this_01;
  QDialogButtonBox *pQVar6;
  undefined4 *puVar7;
  Connection local_c8 [8];
  Connection local_c0 [8];
  code *local_b8;
  wchar_t *pwStack_b0;
  undefined8 local_a8;
  code *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  QString local_78 [56];
  
  QDialog::QDialog((QDialog *)local_78,param_1,0);
  QWidget::setWindowTitle(local_78);
  this = operator_new(0x28);
  QSpinBox::QSpinBox(this,(QWidget *)local_78);
  this_00 = operator_new(0x28);
  QSpinBox::QSpinBox(this_00,(QWidget *)local_78);
  QSpinBox::setRange((int)this,1);
  QSpinBox::setRange((int)this_00,1);
  local_98 = (code *)0x0;
  local_b8 = (code *)0x0;
  uStack_90 = 0;
  pwStack_b0 = L" px";
  local_88 = 0;
  local_a8 = 3;
  QSpinBox::setSuffix((QString *)this);
  if (local_b8 != (code *)0x0) {
    LOCK();
    *(int *)local_b8 = *(int *)local_b8 + -1;
    UNLOCK();
    if (*(int *)local_b8 == 0) {
      free(local_b8);
    }
  }
  local_b8 = (code *)0x0;
  local_98 = (code *)0x0;
  uStack_90 = 0;
  pwStack_b0 = L" px";
  local_88 = 0;
  local_a8 = 3;
  QSpinBox::setSuffix((QString *)this_00);
  if (local_b8 != (code *)0x0) {
    LOCK();
    *(int *)local_b8 = *(int *)local_b8 + -1;
    UNLOCK();
    if (*(int *)local_b8 == 0) {
      free(local_b8);
    }
  }
  QSpinBox::setValue((int)this);
  QSpinBox::setValue((int)this_00);
  this_01 = operator_new(0x20);
  QFormLayout::QFormLayout(this_01,(QWidget *)local_78);
  local_b8 = (code *)0x0;
  local_98 = (code *)0x0;
  uStack_90 = 0;
  pwStack_b0 = L"Width:";
  local_88 = 0;
  local_a8 = 6;
  QFormLayout::addRow((QString *)this_01,(QWidget *)&local_b8);
  if (local_b8 != (code *)0x0) {
    LOCK();
    *(int *)local_b8 = *(int *)local_b8 + -1;
    UNLOCK();
    if (*(int *)local_b8 == 0) {
      free(local_b8);
    }
  }
  local_98 = (code *)0x0;
  local_b8 = (code *)0x0;
  uStack_90 = 0;
  pwStack_b0 = L"Height:";
  local_88 = 0;
  local_a8 = 7;
  QFormLayout::addRow((QString *)this_01,(QWidget *)&local_b8);
  if (local_b8 != (code *)0x0) {
    LOCK();
    *(int *)local_b8 = *(int *)local_b8 + -1;
    UNLOCK();
    if (*(int *)local_b8 == 0) {
      free(local_b8);
    }
  }
  pQVar6 = operator_new(0x28);
  QDialogButtonBox::QDialogButtonBox(pQVar6,0x400400,local_78);
  local_98 = (code *)0x1b9;
  uStack_90 = 0;
  pwStack_b0 = (wchar_t *)0x0;
  local_b8 = accepted_exref;
  puVar7 = operator_new(0x20);
  pcVar2 = staticMetaObject_exref;
  puVar1 = PTR_FUN_140062a40;
  *puVar7 = 1;
  *(undefined **)(puVar7 + 2) = puVar1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  QObject::connectImpl(local_c8,pQVar6,(QWidget *)&local_b8,local_78,&local_98,puVar7,0,0,pcVar2);
  QMetaObject::Connection::~Connection(local_c8);
  local_b8 = (code *)0x1c1;
  pwStack_b0 = (wchar_t *)0x0;
  uStack_90 = 0;
  local_98 = rejected_exref;
  puVar7 = operator_new(0x20);
  puVar1 = PTR_FUN_140062a40;
  *puVar7 = 1;
  pcVar2 = staticMetaObject_exref;
  *(undefined **)(puVar7 + 2) = puVar1;
  *(code **)(puVar7 + 4) = local_b8;
  *(wchar_t **)(puVar7 + 6) = pwStack_b0;
  QObject::connectImpl(local_c0,pQVar6,&local_98,local_78,(QWidget *)&local_b8,puVar7,0,0,pcVar2);
  QMetaObject::Connection::~Connection(local_c0);
  QFormLayout::addRow((QWidget *)this_01);
  iVar3 = QDialog::exec();
  if (iVar3 == 1) {
    uVar4 = QSpinBox::value();
    uVar5 = QSpinBox::value();
    *param_3 = uVar5;
    param_3[1] = uVar4;
  }
  QDialog::~QDialog((QDialog *)local_78);
  return iVar3 == 1;
}

