// FUN_1400277a0 @ 1400277a0

void FUN_1400277a0(QWidget *param_1)

{
  char *pcVar1;
  QString *pQVar2;
  longlong lVar3;
  code *pcVar4;
  code *pcVar5;
  QVBoxLayout *this;
  QListWidget *this_00;
  undefined4 *puVar6;
  QHBoxLayout *pQVar7;
  QLabel *pQVar8;
  QLabel *pQVar9;
  QSlider *pQVar10;
  QPushButton *pQVar11;
  QMenu *this_01;
  undefined8 uVar12;
  longlong lVar13;
  longlong local_98;
  char *local_90;
  Connection local_80 [8];
  code *local_78;
  undefined8 uStack_70;
  code *local_68;
  undefined8 local_60;
  
  this = operator_new(0x20);
  QVBoxLayout::QVBoxLayout(this,param_1);
  this_00 = operator_new(0x28);
  QListWidget::QListWidget(this_00,param_1);
  *(QListWidget **)(param_1 + 0x30) = this_00;
  lVar13 = 0;
  do {
    local_98 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_98;
  } while ("QListWidget { outline: 0; }QListWidget::item { background: transparent; border: none; }QListWidget::item:selected { background: transparent; border: none; }"
           [lVar3] != '\0');
  local_90 = 
  "QListWidget { outline: 0; }QListWidget::item { background: transparent; border: none; }QListWidget::item:selected { background: transparent; border: none; }"
  ;
  QString::fromUtf8((QString *)&local_68,&local_98);
  QWidget::setStyleSheet((QString *)this_00);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  uVar12 = *(undefined8 *)(param_1 + 0x30);
  uStack_70 = 0;
  local_78 = FUN_14002a1f0;
  local_60 = 0;
  local_68 = currentRowChanged_exref;
  puVar6 = operator_new(0x20);
  *(code **)(puVar6 + 2) = FUN_140023ea0;
  *puVar6 = 1;
  pcVar4 = staticMetaObject_exref;
  *(code **)(puVar6 + 4) = local_78;
  *(undefined8 *)(puVar6 + 6) = uStack_70;
  QObject::connectImpl(local_80,uVar12,(QString *)&local_68,param_1,&local_78,puVar6,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_80);
  uStack_70 = 0;
  uVar12 = *(undefined8 *)(param_1 + 0x30);
  local_78 = FUN_1400297c0;
  local_60 = 0;
  local_68 = itemDoubleClicked_exref;
  puVar6 = operator_new(0x20);
  *puVar6 = 1;
  *(code **)(puVar6 + 2) = FUN_140023fb0;
  *(code **)(puVar6 + 4) = local_78;
  *(undefined8 *)(puVar6 + 6) = uStack_70;
  QObject::connectImpl(local_80,uVar12,(QString *)&local_68,param_1,&local_78,puVar6,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_80);
  QBoxLayout::addWidget(this,*(undefined8 *)(param_1 + 0x30),0,0);
  pQVar7 = operator_new(0x20);
  QHBoxLayout::QHBoxLayout(pQVar7);
  lVar13 = 0;
  do {
    local_98 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_98;
  } while ("Opacity:"[lVar3] != '\0');
  local_90 = "Opacity:";
  QString::fromUtf8((QString *)&local_68,&local_98);
  pQVar8 = operator_new(0x28);
  QLabel::QLabel(pQVar8,(QString *)&local_68,param_1,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar13 = 0;
  do {
    local_98 = lVar13 + 1;
    pcVar1 = &DAT_14005a257 + lVar13;
    lVar13 = local_98;
  } while (*pcVar1 != '\0');
  local_90 = "100%";
  QString::fromUtf8((QString *)&local_68,&local_98);
  pQVar9 = operator_new(0x28);
  QLabel::QLabel(pQVar9,(QString *)&local_68,param_1,0);
  *(QLabel **)(param_1 + 0x58) = pQVar9;
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  pQVar10 = operator_new(0x28);
  QSlider::QSlider(pQVar10,1,param_1);
  *(QSlider **)(param_1 + 0x50) = pQVar10;
  QAbstractSlider::setRange((int)pQVar10,0);
  QAbstractSlider::setValue((int)*(undefined8 *)(param_1 + 0x50));
  pQVar2 = *(QString **)(param_1 + 0x50);
  lVar13 = 0;
  do {
    local_98 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_98;
  } while ("Opacity of the selected layer"[lVar3] != '\0');
  local_90 = "Opacity of the selected layer";
  QString::fromUtf8((QString *)&local_68,&local_98);
  QWidget::setToolTip(pQVar2);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  uVar12 = *(undefined8 *)(param_1 + 0x50);
  uStack_70 = 0;
  local_78 = FUN_140024d20;
  local_60 = 0;
  local_68 = valueChanged_exref;
  puVar6 = operator_new(0x20);
  pcVar4 = staticMetaObject_exref;
  *puVar6 = 1;
  *(code **)(puVar6 + 2) = FUN_140023f20;
  *(code **)(puVar6 + 4) = local_78;
  *(undefined8 *)(puVar6 + 6) = uStack_70;
  QObject::connectImpl(local_80,uVar12,(QString *)&local_68,param_1,&local_78,puVar6,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_80);
  QBoxLayout::addWidget(pQVar7,pQVar8,0,0);
  QBoxLayout::addWidget(pQVar7,*(undefined8 *)(param_1 + 0x50),0,0);
  QBoxLayout::addWidget(pQVar7,*(undefined8 *)(param_1 + 0x58),0,0);
  QBoxLayout::addLayout((QLayout *)this,(int)pQVar7);
  pQVar7 = operator_new(0x20);
  QHBoxLayout::QHBoxLayout(pQVar7);
  local_98 = 1;
  local_90 = "+";
  QString::fromUtf8((QString *)&local_68,&local_98);
  pQVar11 = operator_new(0x28);
  QPushButton::QPushButton(pQVar11,(QString *)&local_68,param_1);
  *(QPushButton **)(param_1 + 0x38) = pQVar11;
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  local_98 = 1;
  local_90 = "-";
  QString::fromUtf8((QString *)&local_68,&local_98);
  pQVar11 = operator_new(0x28);
  QPushButton::QPushButton(pQVar11,(QString *)&local_68,param_1);
  *(QPushButton **)(param_1 + 0x40) = pQVar11;
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar13 = 0;
  do {
    local_98 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_98;
  } while ("Duplicate"[lVar3] != '\0');
  local_90 = "Duplicate";
  QString::fromUtf8((QString *)&local_68,&local_98);
  pQVar11 = operator_new(0x28);
  QPushButton::QPushButton(pQVar11,(QString *)&local_68,param_1);
  *(QPushButton **)(param_1 + 0x48) = pQVar11;
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  this_01 = operator_new(0x28);
  QMenu::QMenu(this_01,*(QWidget **)(param_1 + 0x38));
  lVar13 = 0;
  do {
    local_98 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_98;
  } while ("Paint Layer"[lVar3] != '\0');
  local_90 = "Paint Layer";
  QString::fromUtf8((QString *)&local_68,&local_98);
  uVar12 = QWidget::addAction((QString *)this_01);
  uStack_70 = 0;
  local_78 = triggered_exref;
  puVar6 = operator_new(0x18);
  *(QWidget **)(puVar6 + 4) = param_1;
  *(code **)(puVar6 + 2) = FUN_140029f60;
  pcVar4 = staticMetaObject_exref;
  *puVar6 = 1;
  QObject::connectImpl(local_80,uVar12,&local_78,param_1,0,puVar6,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_80);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar13 = 0;
  do {
    local_98 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_98;
  } while ("Text Layer"[lVar3] != '\0');
  local_90 = "Text Layer";
  QString::fromUtf8((QString *)&local_68,&local_98);
  uVar12 = QWidget::addAction((QString *)this_01);
  uStack_70 = 0;
  local_78 = triggered_exref;
  puVar6 = operator_new(0x18);
  *(QWidget **)(puVar6 + 4) = param_1;
  *(code **)(puVar6 + 2) = FUN_140029f20;
  pcVar4 = staticMetaObject_exref;
  *puVar6 = 1;
  QObject::connectImpl(local_80,uVar12,&local_78,param_1,0,puVar6,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_80);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar13 = 0;
  do {
    local_98 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_98;
  } while ("Shape Layer"[lVar3] != '\0');
  local_90 = "Shape Layer";
  QString::fromUtf8((QString *)&local_68,&local_98);
  uVar12 = QWidget::addAction((QString *)this_01);
  uStack_70 = 0;
  local_78 = triggered_exref;
  puVar6 = operator_new(0x18);
  *(QWidget **)(puVar6 + 4) = param_1;
  *(code **)(puVar6 + 2) = FUN_140029ee0;
  pcVar4 = staticMetaObject_exref;
  *puVar6 = 1;
  QObject::connectImpl(local_80,uVar12,&local_78,param_1,0,puVar6,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_80);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar13 = 0;
  do {
    local_98 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_98;
  } while ("Fill Layer..."[lVar3] != '\0');
  local_90 = "Fill Layer...";
  QString::fromUtf8((QString *)&local_68,&local_98);
  uVar12 = QWidget::addAction((QString *)this_01);
  uStack_70 = 0;
  local_78 = triggered_exref;
  puVar6 = operator_new(0x18);
  *puVar6 = 1;
  *(QWidget **)(puVar6 + 4) = param_1;
  *(code **)(puVar6 + 2) = FUN_140029ea0;
  QObject::connectImpl(local_80,uVar12,&local_78,param_1,0,puVar6,0,0,staticMetaObject_exref);
  QMetaObject::Connection::~Connection(local_80);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  QPushButton::setMenu(*(QMenu **)(param_1 + 0x38));
  pQVar2 = *(QString **)(param_1 + 0x38);
  lVar13 = 0;
  do {
    local_98 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_98;
  } while ("Add a new layer (click to choose the layer type)"[lVar3] != '\0');
  local_90 = "Add a new layer (click to choose the layer type)";
  QString::fromUtf8((QString *)&local_68,&local_98);
  QWidget::setToolTip(pQVar2);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  pQVar2 = *(QString **)(param_1 + 0x40);
  lVar13 = 0;
  do {
    local_98 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_98;
  } while ("Delete the selected layer"[lVar3] != '\0');
  local_90 = "Delete the selected layer";
  QString::fromUtf8((QString *)&local_68,&local_98);
  QWidget::setToolTip(pQVar2);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  pQVar2 = *(QString **)(param_1 + 0x48);
  lVar13 = 0;
  do {
    local_98 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_98;
  } while ("Duplicate the selected layer"[lVar3] != '\0');
  local_90 = "Duplicate the selected layer";
  QString::fromUtf8((QString *)&local_68,&local_98);
  QWidget::setToolTip(pQVar2);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  pcVar5 = clicked_exref;
  uStack_70 = 0;
  uVar12 = *(undefined8 *)(param_1 + 0x40);
  local_78 = FUN_140029ad0;
  local_60 = 0;
  local_68 = clicked_exref;
  puVar6 = operator_new(0x20);
  pcVar4 = staticMetaObject_exref;
  *(code **)(puVar6 + 2) = FUN_140023ea0;
  *puVar6 = 1;
  *(code **)(puVar6 + 4) = local_78;
  *(undefined8 *)(puVar6 + 6) = uStack_70;
  QObject::connectImpl(local_80,uVar12,(QString *)&local_68,param_1,&local_78,puVar6,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_80);
  uVar12 = *(undefined8 *)(param_1 + 0x48);
  local_68 = pcVar5;
  local_78 = FUN_140029b50;
  uStack_70 = 0;
  local_60 = 0;
  puVar6 = operator_new(0x20);
  *(code **)(puVar6 + 2) = FUN_140023ea0;
  *puVar6 = 1;
  *(code **)(puVar6 + 4) = local_78;
  *(undefined8 *)(puVar6 + 6) = uStack_70;
  QObject::connectImpl(local_80,uVar12,(QString *)&local_68,param_1,&local_78,puVar6,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_80);
  QBoxLayout::addWidget(pQVar7,*(undefined8 *)(param_1 + 0x38),0,0);
  QBoxLayout::addWidget(pQVar7,*(undefined8 *)(param_1 + 0x40),0,0);
  QBoxLayout::addWidget(pQVar7,*(undefined8 *)(param_1 + 0x48),0,0);
                    /* WARNING: Could not recover jumptable at 0x0001400283da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QBoxLayout::addLayout((QLayout *)this,(int)pQVar7);
  return;
}

