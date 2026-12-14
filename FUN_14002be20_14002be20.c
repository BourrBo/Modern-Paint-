// FUN_14002be20 @ 14002be20

void FUN_14002be20(QWidget *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined *puVar4;
  QVBoxLayout *this;
  QLabel *pQVar5;
  QHBoxLayout *pQVar6;
  QPushButton *pQVar7;
  undefined4 *puVar8;
  longlong lVar9;
  longlong local_b8;
  char *local_b0;
  Connection local_a8 [8];
  Connection local_a0 [8];
  code *local_98;
  undefined8 uStack_90;
  code *local_88;
  undefined8 uStack_80;
  code *local_78;
  undefined8 local_70;
  code *local_68;
  undefined8 local_60;
  
  QWidget::QWidget(param_1,param_2,0);
  puVar4 = PTR_DAT_140062ba0 + 0x1c0;
  *(undefined **)param_1 = PTR_DAT_140062ba0 + 0x10;
  *(undefined **)(param_1 + 0x10) = puVar4;
  QColor::QColor((QColor *)(param_1 + 0x28),2);
  QColor::QColor((QColor *)(param_1 + 0x38),3);
  this = operator_new(0x20);
  QVBoxLayout::QVBoxLayout(this,param_1);
  QBoxLayout::setSpacing((int)this);
  lVar9 = 0;
  do {
    local_b8 = lVar9 + 1;
    lVar2 = lVar9 + 1;
    lVar9 = local_b8;
  } while ("Colors"[lVar2] != '\0');
  local_b0 = "Colors";
  QString::fromUtf8(&local_68,&local_b8);
  pQVar5 = operator_new(0x28);
  QLabel::QLabel(pQVar5,&local_68,param_1,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  QBoxLayout::addWidget(this,pQVar5,0,0);
  pQVar6 = operator_new(0x20);
  QHBoxLayout::QHBoxLayout(pQVar6);
  lVar9 = 0;
  do {
    local_b8 = lVar9 + 1;
    lVar2 = lVar9 + 1;
    lVar9 = local_b8;
  } while ("Primary:"[lVar2] != '\0');
  local_b0 = "Primary:";
  QString::fromUtf8(&local_68,&local_b8);
  pQVar5 = operator_new(0x28);
  QLabel::QLabel(pQVar5,&local_68,param_1,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  pQVar7 = operator_new(0x28);
  QPushButton::QPushButton(pQVar7,param_1);
  *(QPushButton **)(param_1 + 0x48) = pQVar7;
  QWidget::setMinimumSize((int)pQVar7,0x32);
  uStack_80 = 0;
  local_88 = FUN_140024ae0;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  local_70 = 0;
  local_78 = clicked_exref;
  puVar8 = operator_new(0x20);
  *puVar8 = 1;
  *(code **)(puVar8 + 2) = FUN_140023e20;
  pcVar3 = staticMetaObject_exref;
  *(code **)(puVar8 + 4) = local_88;
  *(undefined8 *)(puVar8 + 6) = uStack_80;
  QObject::connectImpl(local_a0,uVar1,&local_78,param_1,&local_88,puVar8,0,0,pcVar3);
  QMetaObject::Connection::~Connection(local_a0);
  QBoxLayout::addWidget(pQVar6,pQVar5,0,0);
  QBoxLayout::addWidget(pQVar6,*(undefined8 *)(param_1 + 0x48),0,0);
  QBoxLayout::addLayout((QLayout *)this,(int)pQVar6);
  pQVar6 = operator_new(0x20);
  QHBoxLayout::QHBoxLayout(pQVar6);
  lVar9 = 0;
  do {
    local_b8 = lVar9 + 1;
    lVar2 = lVar9 + 1;
    lVar9 = local_b8;
  } while ("Secondary:"[lVar2] != '\0');
  local_b0 = "Secondary:";
  QString::fromUtf8(&local_68,&local_b8);
  pQVar5 = operator_new(0x28);
  QLabel::QLabel(pQVar5,&local_68,param_1,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  pQVar7 = operator_new(0x28);
  QPushButton::QPushButton(pQVar7,param_1);
  *(QPushButton **)(param_1 + 0x50) = pQVar7;
  QWidget::setMinimumSize((int)pQVar7,0x32);
  uStack_90 = 0;
  local_98 = FUN_140024bf0;
  uVar1 = *(undefined8 *)(param_1 + 0x50);
  local_60 = 0;
  local_68 = clicked_exref;
  puVar8 = operator_new(0x20);
  pcVar3 = staticMetaObject_exref;
  *(code **)(puVar8 + 2) = FUN_140023e20;
  *puVar8 = 1;
  *(code **)(puVar8 + 4) = local_98;
  *(undefined8 *)(puVar8 + 6) = uStack_90;
  QObject::connectImpl(local_a8,uVar1,&local_68,param_1,&local_98,puVar8,0,0,pcVar3);
  QMetaObject::Connection::~Connection(local_a8);
  QBoxLayout::addWidget(pQVar6,pQVar5,0,0);
  QBoxLayout::addWidget(pQVar6,*(undefined8 *)(param_1 + 0x50),0,0);
  QBoxLayout::addLayout((QLayout *)this,(int)pQVar6);
  QBoxLayout::addStretch((int)this);
  FUN_140024870((longlong)param_1);
  return;
}

