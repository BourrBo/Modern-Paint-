// FUN_14002a230 @ 14002a230

void FUN_14002a230(QWidget *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  uint uVar5;
  QVBoxLayout *this;
  QLabel *pQVar6;
  QHBoxLayout *pQVar7;
  QLabel *pQVar8;
  QSlider *pQVar9;
  undefined4 *puVar10;
  QWidget *pQVar11;
  QVBoxLayout *this_00;
  QComboBox *this_01;
  longlong lVar12;
  char *local_b8;
  undefined8 local_b0;
  longlong local_a8;
  char *local_a0;
  Connection local_90 [8];
  code *local_88;
  undefined8 uStack_80;
  code *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  this = operator_new(0x20);
  QVBoxLayout::QVBoxLayout(this,param_1);
  lVar12 = 0;
  do {
    local_a8 = lVar12 + 1;
    lVar3 = lVar12 + 1;
    lVar12 = local_a8;
  } while ("Tool Properties"[lVar3] != '\0');
  local_a0 = "Tool Properties";
  QString::fromUtf8((QVariant *)&local_68,&local_a8);
  pQVar6 = operator_new(0x28);
  QLabel::QLabel(pQVar6,(QVariant *)&local_68,param_1,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  QBoxLayout::addWidget(this,pQVar6,0,0);
  pQVar7 = operator_new(0x20);
  QHBoxLayout::QHBoxLayout(pQVar7);
  lVar12 = 0;
  do {
    local_a8 = lVar12 + 1;
    lVar3 = lVar12 + 1;
    lVar12 = local_a8;
  } while ("Size:"[lVar3] != '\0');
  local_a0 = "Size:";
  QString::fromUtf8((QVariant *)&local_68,&local_a8);
  pQVar6 = operator_new(0x28);
  QLabel::QLabel(pQVar6,(QVariant *)&local_68,param_1,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  local_a8 = 1;
  local_a0 = "5";
  QString::fromUtf8((QVariant *)&local_68,&local_a8);
  pQVar8 = operator_new(0x28);
  QLabel::QLabel(pQVar8,(QVariant *)&local_68,param_1,0);
  *(QLabel **)(param_1 + 0x40) = pQVar8;
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  pQVar9 = operator_new(0x28);
  QSlider::QSlider(pQVar9,1,param_1);
  *(QSlider **)(param_1 + 0x30) = pQVar9;
  local_b8 = "sizeSlider";
  local_b0 = 10;
  QObject::setObjectName(pQVar9,&local_b8);
  QAbstractSlider::setRange((int)*(undefined8 *)(param_1 + 0x30),1);
  QAbstractSlider::setValue((int)*(undefined8 *)(param_1 + 0x30));
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  local_88 = FUN_140025780;
  uStack_80 = 0;
  local_60 = 0;
  local_68 = valueChanged_exref;
  puVar10 = operator_new(0x20);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) = FUN_140024040;
  pcVar4 = staticMetaObject_exref;
  *(code **)(puVar10 + 4) = local_88;
  *(undefined8 *)(puVar10 + 6) = uStack_80;
  QObject::connectImpl
            (local_90,uVar2,(QVariant *)&local_68,param_1,(QVariant *)&local_88,puVar10,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_90);
  QBoxLayout::addWidget(pQVar7,pQVar6,0,0);
  QBoxLayout::addWidget(pQVar7,*(undefined8 *)(param_1 + 0x30),0,0);
  QBoxLayout::addWidget(pQVar7,*(undefined8 *)(param_1 + 0x40),0,0);
  QBoxLayout::addLayout((QLayout *)this,(int)pQVar7);
  pQVar7 = operator_new(0x20);
  QHBoxLayout::QHBoxLayout(pQVar7);
  lVar12 = 0;
  do {
    local_a8 = lVar12 + 1;
    lVar3 = lVar12 + 1;
    lVar12 = local_a8;
  } while ("Opacity:"[lVar3] != '\0');
  local_a0 = "Opacity:";
  QString::fromUtf8((QVariant *)&local_68,&local_a8);
  pQVar6 = operator_new(0x28);
  QLabel::QLabel(pQVar6,(QVariant *)&local_68,param_1,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar12 = 0;
  do {
    local_a8 = lVar12 + 1;
    pcVar1 = &DAT_14005a257 + lVar12;
    lVar12 = local_a8;
  } while (*pcVar1 != '\0');
  local_a0 = "100%";
  QString::fromUtf8((QVariant *)&local_68,&local_a8);
  pQVar8 = operator_new(0x28);
  QLabel::QLabel(pQVar8,(QVariant *)&local_68,param_1,0);
  *(QLabel **)(param_1 + 0x48) = pQVar8;
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  pQVar9 = operator_new(0x28);
  QSlider::QSlider(pQVar9,1,param_1);
  *(QSlider **)(param_1 + 0x38) = pQVar9;
  local_b8 = "opacitySlider";
  local_b0 = 0xd;
  QObject::setObjectName(pQVar9,&local_b8);
  QAbstractSlider::setRange((int)*(undefined8 *)(param_1 + 0x38),1);
  QAbstractSlider::setValue((int)*(undefined8 *)(param_1 + 0x38));
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  local_88 = FUN_140025010;
  uStack_80 = 0;
  local_60 = 0;
  local_68 = valueChanged_exref;
  puVar10 = operator_new(0x20);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) = FUN_140024040;
  pcVar4 = staticMetaObject_exref;
  *(code **)(puVar10 + 4) = local_88;
  *(undefined8 *)(puVar10 + 6) = uStack_80;
  QObject::connectImpl
            (local_90,uVar2,(QVariant *)&local_68,param_1,(QVariant *)&local_88,puVar10,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_90);
  QBoxLayout::addWidget(pQVar7,pQVar6);
  QBoxLayout::addWidget(pQVar7,*(undefined8 *)(param_1 + 0x38));
  QBoxLayout::addWidget(pQVar7,*(undefined8 *)(param_1 + 0x48));
  QBoxLayout::addLayout((QLayout *)this,(int)pQVar7);
  pQVar11 = operator_new(0x28);
  QWidget::QWidget(pQVar11,param_1);
  *(QWidget **)(param_1 + 0x50) = pQVar11;
  this_00 = operator_new(0x20);
  QVBoxLayout::QVBoxLayout(this_00,pQVar11);
  QLayout::setContentsMargins((int)this_00,0,0,0);
  pQVar7 = operator_new(0x20);
  QHBoxLayout::QHBoxLayout(pQVar7);
  lVar12 = 0;
  do {
    local_a8 = lVar12 + 1;
    lVar3 = lVar12 + 1;
    lVar12 = local_a8;
  } while ("Brush Type:"[lVar3] != '\0');
  local_a0 = "Brush Type:";
  QString::fromUtf8((QVariant *)&local_68,&local_a8);
  pQVar6 = operator_new(0x28);
  QLabel::QLabel(pQVar6,(QVariant *)&local_68,param_1,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  this_01 = operator_new(0x28);
  QComboBox::QComboBox(this_01,param_1);
  *(QComboBox **)(param_1 + 0x58) = this_01;
  local_68 = (code *)0x0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 2;
  lVar12 = 0;
  do {
    local_a8 = lVar12 + 1;
    lVar3 = lVar12 + 1;
    lVar12 = local_a8;
  } while ("Round Soft"[lVar3] != '\0');
  local_a0 = "Round Soft";
  QString::fromUtf8((QVariant *)&local_88,&local_a8);
  uVar5 = QComboBox::count();
  QIcon::QIcon((QIcon *)local_90);
  QComboBox::insertItem
            ((int)this_01,(QIcon *)(ulonglong)uVar5,(QString *)local_90,(QVariant *)&local_88);
  QIcon::~QIcon((QIcon *)local_90);
  if (local_88 != (code *)0x0) {
    LOCK();
    *(int *)local_88 = *(int *)local_88 + -1;
    UNLOCK();
    if (*(int *)local_88 == 0) {
      free(local_88);
    }
  }
  QVariant::~QVariant((QVariant *)&local_68);
  uVar2 = *(undefined8 *)(param_1 + 0x58);
  local_68 = (code *)0x0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 2;
  lVar12 = 0;
  do {
    local_a8 = lVar12 + 1;
    lVar3 = lVar12 + 1;
    lVar12 = local_a8;
  } while ("Round Hard"[lVar3] != '\0');
  local_a0 = "Round Hard";
  QString::fromUtf8((QVariant *)&local_88,&local_a8);
  uVar5 = QComboBox::count();
  QIcon::QIcon((QIcon *)local_90);
  QComboBox::insertItem
            ((int)uVar2,(QIcon *)(ulonglong)uVar5,(QString *)local_90,(QVariant *)&local_88);
  QIcon::~QIcon((QIcon *)local_90);
  if (local_88 != (code *)0x0) {
    LOCK();
    *(int *)local_88 = *(int *)local_88 + -1;
    UNLOCK();
    if (*(int *)local_88 == 0) {
      free(local_88);
    }
  }
  QVariant::~QVariant((QVariant *)&local_68);
  uVar2 = *(undefined8 *)(param_1 + 0x58);
  local_68 = (code *)0x0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 2;
  lVar12 = 0;
  do {
    local_a8 = lVar12 + 1;
    lVar3 = lVar12 + 1;
    lVar12 = local_a8;
  } while ("Square Soft"[lVar3] != '\0');
  local_a0 = "Square Soft";
  QString::fromUtf8((QVariant *)&local_88,&local_a8);
  uVar5 = QComboBox::count();
  QIcon::QIcon((QIcon *)local_90);
  QComboBox::insertItem
            ((int)uVar2,(QIcon *)(ulonglong)uVar5,(QString *)local_90,(QVariant *)&local_88);
  QIcon::~QIcon((QIcon *)local_90);
  if (local_88 != (code *)0x0) {
    LOCK();
    *(int *)local_88 = *(int *)local_88 + -1;
    UNLOCK();
    if (*(int *)local_88 == 0) {
      free(local_88);
    }
  }
  QVariant::~QVariant((QVariant *)&local_68);
  uVar2 = *(undefined8 *)(param_1 + 0x58);
  local_68 = (code *)0x0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 2;
  lVar12 = 0;
  do {
    local_a8 = lVar12 + 1;
    lVar3 = lVar12 + 1;
    lVar12 = local_a8;
  } while ("Square Hard"[lVar3] != '\0');
  local_a0 = "Square Hard";
  QString::fromUtf8((QVariant *)&local_88,&local_a8);
  uVar5 = QComboBox::count();
  QIcon::QIcon((QIcon *)local_90);
  QComboBox::insertItem
            ((int)uVar2,(QIcon *)(ulonglong)uVar5,(QString *)local_90,(QVariant *)&local_88);
  QIcon::~QIcon((QIcon *)local_90);
  if (local_88 != (code *)0x0) {
    LOCK();
    *(int *)local_88 = *(int *)local_88 + -1;
    UNLOCK();
    if (*(int *)local_88 == 0) {
      free(local_88);
    }
  }
  QVariant::~QVariant((QVariant *)&local_68);
  uVar2 = *(undefined8 *)(param_1 + 0x58);
  local_68 = (code *)0x0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 2;
  lVar12 = 0;
  do {
    local_a8 = lVar12 + 1;
    lVar3 = lVar12 + 1;
    lVar12 = local_a8;
  } while ("Textured"[lVar3] != '\0');
  local_a0 = "Textured";
  QString::fromUtf8((QVariant *)&local_88,&local_a8);
  uVar5 = QComboBox::count();
  QIcon::QIcon((QIcon *)local_90);
  QComboBox::insertItem
            ((int)uVar2,(QIcon *)(ulonglong)uVar5,(QString *)local_90,(QVariant *)&local_88);
  QIcon::~QIcon((QIcon *)local_90);
  if (local_88 != (code *)0x0) {
    LOCK();
    *(int *)local_88 = *(int *)local_88 + -1;
    UNLOCK();
    if (*(int *)local_88 == 0) {
      free(local_88);
    }
  }
  QVariant::~QVariant((QVariant *)&local_68);
  uVar2 = *(undefined8 *)(param_1 + 0x58);
  local_88 = FUN_140025830;
  uStack_80 = 0;
  local_60 = 0;
  local_68 = currentIndexChanged_exref;
  puVar10 = operator_new(0x20);
  pcVar4 = staticMetaObject_exref;
  *(code **)(puVar10 + 2) = FUN_140024040;
  *puVar10 = 1;
  *(code **)(puVar10 + 4) = local_88;
  *(undefined8 *)(puVar10 + 6) = uStack_80;
  QObject::connectImpl
            (local_90,uVar2,(QVariant *)&local_68,param_1,(QVariant *)&local_88,puVar10,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_90);
  QBoxLayout::addWidget(pQVar7,pQVar6,0,0);
  QBoxLayout::addWidget(pQVar7,*(undefined8 *)(param_1 + 0x58),0,0);
  QBoxLayout::addLayout((QLayout *)this_00,(int)pQVar7);
  (**(code **)(**(longlong **)(param_1 + 0x50) + 0x68))(*(longlong **)(param_1 + 0x50),0);
  QBoxLayout::addWidget(this,*(undefined8 *)(param_1 + 0x50),0,0);
                    /* WARNING: Could not recover jumptable at 0x00014002ae12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QBoxLayout::addStretch((int)this);
  return;
}

