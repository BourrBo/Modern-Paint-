// FUN_140012970 @ 140012970

void FUN_140012970(QMenuBar *param_1)

{
  char *pcVar1;
  longlong lVar2;
  undefined *puVar3;
  code *pcVar4;
  QMenuBar *this;
  QString *pQVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong local_c8;
  char *local_c0;
  QKeySequence local_b8 [8];
  QKeySequence local_b0 [8];
  undefined *local_a8;
  undefined8 uStack_a0;
  code *local_98;
  undefined8 uStack_90;
  code *local_88;
  undefined8 local_80;
  int *local_68 [5];
  
  this = operator_new(0x28);
  QMenuBar::QMenuBar(this,(QWidget *)param_1);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&File"[lVar2] != '\0');
  local_c0 = "&File";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  pQVar5 = (QString *)QMenuBar::addMenu((QString *)this);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = FUN_140016280;
  QKeySequence::QKeySequence(local_b0,6);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_14005882b + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "&New";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b0);
  local_98 = FUN_140011c90;
  uStack_90 = 0;
  QKeySequence::QKeySequence(local_b0,3);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Open..."[lVar2] != '\0');
  local_c0 = "&Open...";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b0);
  QMenu::addSeparator();
  local_98 = FUN_140011b40;
  uStack_90 = 0;
  QKeySequence::QKeySequence(local_b0,5);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_140058839 + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "&Save";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b0);
  local_98 = FUN_1400117e0;
  uStack_90 = 0;
  QKeySequence::QKeySequence(local_b0,0x3f);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("Save &As..."[lVar2] != '\0');
  local_c0 = "Save &As...";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b0);
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_1400627b0;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Export..."[lVar2] != '\0');
  local_c0 = "&Export...";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QMenu::addSeparator();
  uStack_90 = 0;
  local_98 = close_exref;
  QKeySequence::QKeySequence(local_b0,0x41);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_140058856 + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "E&xit";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a60;
  *puVar7 = 1;
  pcVar4 = staticMetaObject_exref;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,pcVar4);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b0);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_14005885c + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "&Edit";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  pQVar5 = (QString *)QMenuBar::addMenu((QString *)this);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062900;
  QKeySequence::QKeySequence(local_b0,0xb);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_140058862 + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "&Undo";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b0);
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_1400628f0;
  QKeySequence::QKeySequence(local_b0,0xc);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_140058868 + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "&Redo";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b0);
  QMenu::addSeparator();
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_1400628d0;
  QKeySequence::QKeySequence(local_b0,8);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_14005886e + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "Cu&t";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b0);
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_1400628e0;
  QKeySequence::QKeySequence(local_b0,9);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_140058873 + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "&Copy";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_1400629d0;
  *puVar7 = 1;
  pcVar4 = staticMetaObject_exref;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,pcVar4);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b0);
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062910;
  QKeySequence::QKeySequence(local_b0,10);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Paste"[lVar2] != '\0');
  local_c0 = "&Paste";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b0);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_140058880 + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "&View";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  pQVar5 = (QString *)QMenuBar::addMenu((QString *)this);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062920;
  QKeySequence::QKeySequence(local_b0,0x10);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_140058886 + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "Zoom &In";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b0);
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062930;
  QKeySequence::QKeySequence(local_b0,0x11);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("Zoom &Out"[lVar2] != '\0');
  local_c0 = "Zoom &Out";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b0);
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062980;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("Zoom to &Fit"[lVar2] != '\0');
  local_c0 = "Zoom to &Fit";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062890;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Actual Size"[lVar2] != '\0');
  local_c0 = "&Actual Size";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QMenu::addSeparator();
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062780;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("Show &Grid"[lVar2] != '\0');
  local_c0 = "Show &Grid";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062830;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("Show &Rulers"[lVar2] != '\0');
  local_c0 = "Show &Rulers";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Image"[lVar2] != '\0');
  local_c0 = "&Image";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  pQVar5 = (QString *)QMenuBar::addMenu((QString *)this);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062810;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Resize Canvas..."[lVar2] != '\0');
  local_c0 = "&Resize Canvas...";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_1400627d0;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("R&otate..."[lVar2] != '\0');
  local_c0 = "R&otate...";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062860;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("Flip &Horizontal"[lVar2] != '\0');
  local_c0 = "Flip &Horizontal";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_1400627f0;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("Flip &Vertical"[lVar2] != '\0');
  local_c0 = "Flip &Vertical";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_14005890f + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "&Layer";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  pQVar5 = (QString *)QMenuBar::addMenu((QString *)this);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_a0 = 0;
  local_a8 = PTR_FUN_140062940;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_140058916 + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "Ctrl+Shift+N";
  QString::fromUtf8(&local_88,&local_c8);
  QKeySequence::QKeySequence(local_b8,&local_88,0);
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&New Layer"[lVar2] != '\0');
  local_c0 = "&New Layer";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5,(QKeySequence *)local_68);
  uStack_90 = 0;
  local_98 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(undefined **)(puVar7 + 4) = local_a8;
  *(undefined8 *)(puVar7 + 6) = uStack_a0;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            (local_b0,uVar6,&local_98,param_1,(Connection *)&local_a8,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)local_b0);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QKeySequence::~QKeySequence(local_b8);
  if (local_88 != (code *)0x0) {
    LOCK();
    *(int *)local_88 = *(int *)local_88 + -1;
    UNLOCK();
    if (*(int *)local_88 == 0) {
      free(local_88);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062850;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Duplicate Layer"[lVar2] != '\0');
  local_c0 = "&Duplicate Layer";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_1400627a0;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Delete Layer"[lVar2] != '\0');
  local_c0 = "&Delete Layer";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QMenu::addSeparator();
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062960;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Merge Down"[lVar2] != '\0');
  local_c0 = "&Merge Down";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_1400627e0;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Flatten Image"[lVar2] != '\0');
  local_c0 = "&Flatten Image";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("Fi&lter"[lVar2] != '\0');
  local_c0 = "Fi&lter";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  pQVar5 = (QString *)QMenuBar::addMenu((QString *)this);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062950;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_140058970 + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "&Blur";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062790;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Invert"[lVar2] != '\0');
  local_c0 = "&Invert";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062840;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Grayscale"[lVar2] != '\0');
  local_c0 = "&Grayscale";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_140058989 + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "S&hop";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  pQVar5 = (QString *)QMenuBar::addMenu((QString *)this);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = FUN_140018850;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Texture && Art Shop..."[lVar2] != '\0');
  local_c0 = "&Texture && Art Shop...";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = FUN_1400163d0;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Sell Current Artwork..."[lVar2] != '\0');
  local_c0 = "&Sell Current Artwork...";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_1400589c0 + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "&Help";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  pQVar5 = (QString *)QMenuBar::addMenu((QString *)this);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_140062970;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    pcVar1 = &DAT_1400589c6 + lVar8;
    lVar8 = local_c8;
  } while (*pcVar1 != '\0');
  local_c0 = "&About";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QMenu::addSeparator();
  uStack_90 = 0;
  local_98 = FUN_140018a90;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Purchase License (Shop)..."[lVar2] != '\0');
  local_c0 = "&Purchase License (Shop)...";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  uStack_90 = 0;
  local_98 = (code *)PTR_FUN_1400628b0;
  lVar8 = 0;
  do {
    local_c8 = lVar8 + 1;
    lVar2 = lVar8 + 1;
    lVar8 = local_c8;
  } while ("&Activate License Key..."[lVar2] != '\0');
  local_c0 = "&Activate License Key...";
  QString::fromUtf8((QKeySequence *)local_68,&local_c8);
  uVar6 = QWidget::addAction(pQVar5);
  local_80 = 0;
  local_88 = triggered_exref;
  puVar7 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_98;
  *(undefined8 *)(puVar7 + 6) = uStack_90;
  *(undefined **)(puVar7 + 2) = puVar3;
  QObject::connectImpl
            ((Connection *)&local_a8,uVar6,&local_88,param_1,&local_98,puVar7,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140015181. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QMainWindow::setMenuBar(param_1);
  return;
}

