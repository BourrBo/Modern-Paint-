// FUN_140025890 @ 140025890

void FUN_140025890(QWidget *param_1)

{
  char *pcVar1;
  longlong lVar2;
  code *pcVar3;
  QVBoxLayout *this;
  QFont *pQVar4;
  QGridLayout *this_00;
  QGroupBox *pQVar5;
  QVBoxLayout *pQVar6;
  QLabel *pQVar7;
  QPushButton *pQVar8;
  undefined4 *puVar9;
  QHBoxLayout *this_01;
  QLineEdit *this_02;
  longlong lVar10;
  undefined8 in_stack_fffffffffffffe78;
  uint uVar12;
  QString *pQVar11;
  longlong local_d8;
  char *local_d0;
  Connection local_c0 [8];
  Connection local_b8 [8];
  Connection local_b0 [8];
  QFont local_a8 [16];
  QFont local_98 [16];
  code *local_88;
  undefined8 local_80;
  code *local_78;
  undefined8 uStack_70;
  code *local_68;
  undefined8 uStack_60;
  
  uVar12 = (uint)((ulonglong)in_stack_fffffffffffffe78 >> 0x20);
  this = operator_new(0x20);
  QVBoxLayout::QVBoxLayout(this,param_1);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    lVar2 = lVar10 + 1;
    lVar10 = local_d8;
  } while ("Choose Your License"[lVar2] != '\0');
  local_d0 = "Choose Your License";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar4 = operator_new(0x28);
  QLabel::QLabel((QLabel *)pQVar4,(QString *)&local_68,param_1,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  QFont::QFont(local_98,(QFont *)(*(longlong *)(pQVar4 + 0x20) + 0x38));
  QFont::setPointSize((int)local_98);
  QFont::setWeight(local_98,700);
  QWidget::setFont(pQVar4);
  QLabel::setAlignment(pQVar4,0x84);
  QBoxLayout::addWidget(this,pQVar4,0,0);
  this_00 = operator_new(0x20);
  QGridLayout::QGridLayout(this_00,(QWidget *)0x0);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059dd9 + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = "Free";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar5 = operator_new(0x28);
  QGroupBox::QGroupBox(pQVar5,(QString *)&local_68,param_1);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  pQVar6 = operator_new(0x20);
  QVBoxLayout::QVBoxLayout(pQVar6,(QWidget *)pQVar5);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059dde + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059ddd;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059dee + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059ded;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059dff + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059dfe;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059e14 + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059e13;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059e2d + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059e2c;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  QBoxLayout::addStretch((int)pQVar6);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059e49 + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = "$0";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar4 = operator_new(0x28);
  QLabel::QLabel((QLabel *)pQVar4,(QString *)&local_68,pQVar5,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  QLabel::setAlignment(pQVar4,0x84);
  QFont::QFont(local_a8,(QFont *)(*(longlong *)(pQVar4 + 0x20) + 0x38));
  QFont::setPointSize((int)local_a8);
  QFont::setWeight(local_a8,700);
  QWidget::setFont(pQVar4);
  QBoxLayout::addWidget(pQVar6,pQVar4,0,0);
  QGridLayout::addWidget(this_00,pQVar5,0,0,(ulonglong)uVar12 << 0x20);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059e4c + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = "Pro";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar5 = operator_new(0x28);
  QGroupBox::QGroupBox(pQVar5,(QString *)&local_68,param_1);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    lVar2 = lVar10 + 1;
    lVar10 = local_d8;
  } while ("QGroupBox { border: 2px solid #4a9eff; }"[lVar2] != '\0');
  local_d0 = "QGroupBox { border: 2px solid #4a9eff; }";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  QWidget::setStyleSheet((QString *)pQVar5);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  pQVar6 = operator_new(0x20);
  QVBoxLayout::QVBoxLayout(pQVar6,(QWidget *)pQVar5);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059e7a + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059e79;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059e88 + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059e87;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059e9d + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059e9c;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059eb3 + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059eb2;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059ec4 + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059ec3;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059ed7 + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059ed6;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  QBoxLayout::addStretch((int)pQVar6);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059eec + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = "$49";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar4 = operator_new(0x28);
  QLabel::QLabel((QLabel *)pQVar4,(QString *)&local_68,pQVar5,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  QLabel::setAlignment(pQVar4,0x84);
  QWidget::setFont(pQVar4);
  QBoxLayout::addWidget(pQVar6,pQVar4,0,0);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    lVar2 = lVar10 + 1;
    lVar10 = local_d8;
  } while ("Buy Pro"[lVar2] != '\0');
  local_d0 = "Buy Pro";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar8 = operator_new(0x28);
  QPushButton::QPushButton(pQVar8,(QString *)&local_68,(QWidget *)pQVar5);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    lVar2 = lVar10 + 1;
    lVar10 = local_d8;
  } while ("background-color: #4a9eff; color: white; padding: 8px;"[lVar2] != '\0');
  local_d0 = "background-color: #4a9eff; color: white; padding: 8px;";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  QWidget::setStyleSheet((QString *)pQVar8);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  uStack_60 = 0;
  local_68 = FUN_140027300;
  local_80 = 0;
  local_88 = clicked_exref;
  puVar9 = operator_new(0x20);
  *puVar9 = 1;
  *(code **)(puVar9 + 2) = FUN_1400240d0;
  pcVar3 = staticMetaObject_exref;
  *(code **)(puVar9 + 4) = local_68;
  *(undefined8 *)(puVar9 + 6) = uStack_60;
  pQVar11 = (QString *)&local_68;
  QObject::connectImpl(local_c0,pQVar8,&local_88,param_1,(QString *)&local_68,puVar9,0,0,pcVar3);
  QMetaObject::Connection::~Connection(local_c0);
  QBoxLayout::addWidget(pQVar6,pQVar8,0,0);
  QGridLayout::addWidget(this_00,pQVar5,0,1,(ulonglong)pQVar11 & 0xffffffff00000000);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    lVar2 = lVar10 + 1;
    lVar10 = local_d8;
  } while ("Enterprise"[lVar2] != '\0');
  local_d0 = "Enterprise";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar5 = operator_new(0x28);
  QGroupBox::QGroupBox(pQVar5,(QString *)&local_68,param_1);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  pQVar6 = operator_new(0x20);
  QVBoxLayout::QVBoxLayout(pQVar6,(QWidget *)pQVar5);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059f3b + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059f3a;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059f50 + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059f4f;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059f68 + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059f67;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059f7b + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059f7a;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059f8a + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059f89;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059fa0 + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = &DAT_140059f9f;
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,0,0);
  QBoxLayout::addWidget(pQVar6,pQVar7,0,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  QBoxLayout::addStretch((int)pQVar6);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    pcVar1 = &DAT_140059fb8 + lVar10;
    lVar10 = local_d8;
  } while (*pcVar1 != '\0');
  local_d0 = "$199";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar4 = operator_new(0x28);
  QLabel::QLabel((QLabel *)pQVar4,(QString *)&local_68,pQVar5,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  QLabel::setAlignment(pQVar4,0x84);
  QWidget::setFont(pQVar4);
  QBoxLayout::addWidget(pQVar6,pQVar4,0,0);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    lVar2 = lVar10 + 1;
    lVar10 = local_d8;
  } while ("Buy Enterprise"[lVar2] != '\0');
  local_d0 = "Buy Enterprise";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar8 = operator_new(0x28);
  QPushButton::QPushButton(pQVar8,(QString *)&local_68,(QWidget *)pQVar5);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    lVar2 = lVar10 + 1;
    lVar10 = local_d8;
  } while ("background-color: #666; color: white; padding: 8px;"[lVar2] != '\0');
  local_d0 = "background-color: #666; color: white; padding: 8px;";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  QWidget::setStyleSheet((QString *)pQVar8);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  uStack_60 = 0;
  local_68 = FUN_1400273b0;
  uStack_70 = 0;
  local_78 = clicked_exref;
  puVar9 = operator_new(0x20);
  pcVar3 = staticMetaObject_exref;
  *puVar9 = 1;
  *(code **)(puVar9 + 2) = FUN_1400240d0;
  *(code **)(puVar9 + 4) = local_68;
  *(undefined8 *)(puVar9 + 6) = uStack_60;
  pQVar11 = (QString *)&local_68;
  QObject::connectImpl(local_b8,pQVar8,&local_78,param_1,(QString *)&local_68,puVar9,0,0,pcVar3);
  QMetaObject::Connection::~Connection(local_b8);
  QBoxLayout::addWidget(pQVar6,pQVar8,0,0);
  QGridLayout::addWidget(this_00,pQVar5,0,2,(ulonglong)pQVar11 & 0xffffffff00000000);
  QBoxLayout::addLayout((QLayout *)this,(int)this_00);
  QBoxLayout::addSpacing((int)this);
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    lVar2 = lVar10 + 1;
    lVar10 = local_d8;
  } while ("Already have a license key?"[lVar2] != '\0');
  local_d0 = "Already have a license key?";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,(QString *)&local_68,param_1,0);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  QLabel::setAlignment(pQVar7,0x84);
  QBoxLayout::addWidget(this,pQVar7,0,0);
  this_01 = operator_new(0x20);
  QHBoxLayout::QHBoxLayout(this_01);
  this_02 = operator_new(0x28);
  QLineEdit::QLineEdit(this_02,param_1);
  *(QLineEdit **)(param_1 + 0x30) = this_02;
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    lVar2 = lVar10 + 1;
    lVar10 = local_d8;
  } while ("Enter license key (e.g., PRO-XXXX-XXXX-XXXX-XXXX)"[lVar2] != '\0');
  local_d0 = "Enter license key (e.g., PRO-XXXX-XXXX-XXXX-XXXX)";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  QLineEdit::setPlaceholderText((QString *)this_02);
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
  }
  lVar10 = 0;
  do {
    local_d8 = lVar10 + 1;
    lVar2 = lVar10 + 1;
    lVar10 = local_d8;
  } while ("Activate"[lVar2] != '\0');
  local_d0 = "Activate";
  QString::fromUtf8((QString *)&local_68,&local_d8);
  pQVar8 = operator_new(0x28);
  QPushButton::QPushButton(pQVar8,(QString *)&local_68,param_1);
  *(QPushButton **)(param_1 + 0x38) = pQVar8;
  if (local_68 != (code *)0x0) {
    LOCK();
    *(int *)local_68 = *(int *)local_68 + -1;
    UNLOCK();
    if (*(int *)local_68 == 0) {
      free(local_68);
    }
    pQVar8 = *(QPushButton **)(param_1 + 0x38);
  }
  uStack_70 = 0;
  local_78 = FUN_140027460;
  uStack_60 = 0;
  local_68 = clicked_exref;
  puVar9 = operator_new(0x20);
  *puVar9 = 1;
  *(code **)(puVar9 + 2) = FUN_1400240d0;
  pcVar3 = staticMetaObject_exref;
  *(code **)(puVar9 + 4) = local_78;
  *(undefined8 *)(puVar9 + 6) = uStack_70;
  QObject::connectImpl(local_b0,pQVar8,(QString *)&local_68,param_1,&local_78,puVar9,0,0,pcVar3);
  QMetaObject::Connection::~Connection(local_b0);
  QBoxLayout::addWidget(this_01,*(undefined8 *)(param_1 + 0x30),0,0);
  QBoxLayout::addWidget(this_01,*(undefined8 *)(param_1 + 0x38),0,0);
  QBoxLayout::addLayout((QLayout *)this,(int)this_01);
  pQVar7 = operator_new(0x28);
  QLabel::QLabel(pQVar7,param_1,0);
  *(QLabel **)(param_1 + 0x28) = pQVar7;
  QLabel::setAlignment(pQVar7,0x84);
  QBoxLayout::addWidget(this,*(undefined8 *)(param_1 + 0x28),0,0);
  QFont::~QFont(local_a8);
  QFont::~QFont(local_98);
  return;
}

