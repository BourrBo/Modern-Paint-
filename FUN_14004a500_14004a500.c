// FUN_14004a500 @ 14004a500

void FUN_14004a500(QString *param_1)

{
  char *pcVar1;
  longlong lVar2;
  undefined *puVar3;
  code *pcVar4;
  longlong *plVar5;
  QUndoStack *this;
  undefined8 *puVar6;
  undefined8 *puVar7;
  QTimer *pQVar8;
  undefined4 *puVar9;
  QString *pQVar10;
  undefined8 uVar11;
  QWidget *pQVar12;
  QWidget *pQVar13;
  QLabel *pQVar14;
  int *piVar15;
  longlong lVar16;
  undefined4 uVar17;
  undefined8 local_1c8;
  undefined8 local_1c0;
  longlong local_1b8;
  char *local_1b0;
  Connection local_1a8 [8];
  Connection local_1a0 [8];
  Connection local_198 [8];
  Connection local_190 [8];
  Connection local_188 [8];
  Connection local_180 [8];
  Connection local_178 [8];
  Connection local_170 [8];
  Connection local_168 [8];
  Connection local_160 [8];
  Connection local_158 [8];
  undefined8 local_150;
  code *local_148;
  undefined8 local_140;
  code *local_138;
  undefined8 local_130;
  undefined *local_128;
  undefined8 uStack_120;
  code *local_118;
  undefined8 local_110;
  code *local_108;
  undefined8 local_100;
  code *local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined8 local_d0;
  undefined *local_c8;
  undefined8 uStack_c0;
  undefined *local_b8;
  undefined8 uStack_b0;
  undefined *local_a8;
  undefined8 local_a0;
  undefined *local_98;
  undefined8 local_90;
  undefined *local_88;
  undefined8 local_80;
  undefined *local_78;
  undefined8 uStack_70;
  int *local_68;
  undefined8 *local_60;
  longlong local_58;
  
  QMainWindow::QMainWindow((QMainWindow *)param_1,0,0);
  puVar3 = PTR_DAT_140062bc0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined **)(param_1 + 0x10) = puVar3 + 0x1c8;
  pQVar10 = param_1 + 0x60;
  *(undefined **)param_1 = puVar3 + 0x10;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  QImage::QImage((QImage *)(param_1 + 0xb8));
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Modern Paint"[lVar2] != '\0');
  local_1b0 = "Modern Paint";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  QWidget::setWindowTitle(param_1);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  local_150 = 0x320000004b0;
  QWidget::resize(param_1);
  local_68 = (int *)&DAT_25800000320;
  plVar5 = operator_new(0x30);
  FUN_14002b1f0(plVar5,(longlong *)&local_68);
  *(longlong **)(param_1 + 0x50) = plVar5;
  this = operator_new(0x10);
  QUndoStack::QUndoStack(this,(QObject *)0x0);
  FUN_14002cde0();
  QUndoStack::setUndoLimit((int)this);
  *(QUndoStack **)(param_1 + 0x58) = this;
  puVar6 = operator_new(0x88);
  *(undefined4 *)(puVar6 + 1) = 5;
  *puVar6 = &DAT_14005c8f8;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc),2);
  *(undefined1 *)(puVar6 + 5) = 0;
  puVar3 = PTR_DAT_140062c50;
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  puVar6[4] = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  puVar6[8] = 0x50;
  *puVar6 = puVar3 + 0x10;
  QImage::QImage((QImage *)(puVar6 + 9));
  QImage::QImage((QImage *)(puVar6 + 0xc));
  puVar6[0xf] = 0;
  puVar6[0x10] = 0xffffffffffffffff;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Brush"[lVar2] != '\0');
  local_1b0 = "Brush";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  puVar6 = operator_new(0x80);
  *puVar6 = &DAT_14005c8f8;
  *(undefined4 *)(puVar6 + 1) = 5;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc),2);
  *(undefined1 *)(puVar6 + 5) = 0;
  puVar3 = PTR_DAT_140062bd0;
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  puVar6[4] = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  *puVar6 = puVar3 + 0x10;
  QImage::QImage((QImage *)(puVar6 + 8));
  QImage::QImage((QImage *)(puVar6 + 0xb));
  puVar6[0xe] = 0;
  puVar6[0xf] = 0xffffffffffffffff;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Pencil"[lVar2] != '\0');
  local_1b0 = "Pencil";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  puVar6 = operator_new(0x40);
  *puVar6 = &DAT_14005c8f8;
  *(undefined4 *)(puVar6 + 1) = 5;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc),2);
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  *puVar6 = &PTR_FUN_14005ca30;
  puVar6[4] = 0;
  *(undefined1 *)(puVar6 + 5) = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    pcVar1 = &DAT_14005c697 + lVar16;
    lVar16 = local_1b8;
  } while (*pcVar1 != '\0');
  local_1b0 = "Text";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  puVar6 = operator_new(0x40);
  *puVar6 = &DAT_14005c8f8;
  *(undefined4 *)(puVar6 + 1) = 5;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc),2);
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  *puVar6 = &PTR_FUN_14005c9c8;
  puVar6[4] = 0;
  *(undefined1 *)(puVar6 + 5) = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Eraser"[lVar2] != '\0');
  local_1b0 = "Eraser";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  puVar6 = operator_new(0x48);
  *puVar6 = &DAT_14005c8f8;
  *(undefined4 *)(puVar6 + 1) = 5;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc),2);
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  *puVar6 = &PTR_FUN_14005c890;
  puVar6[4] = 0;
  *(undefined1 *)(puVar6 + 5) = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  *(undefined4 *)(puVar6 + 8) = 0x32;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Air Brush"[lVar2] != '\0');
  local_1b0 = "Air Brush";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  puVar6 = operator_new(0x48);
  *puVar6 = &DAT_14005c8f8;
  *(undefined4 *)(puVar6 + 1) = 5;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc),2);
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  *puVar6 = &PTR_FUN_14005c960;
  puVar6[4] = 0;
  *(undefined1 *)(puVar6 + 5) = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  *(undefined4 *)(puVar6 + 8) = 0x1e;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    pcVar1 = &DAT_14005c6ad + lVar16;
    lVar16 = local_1b8;
  } while (*pcVar1 != '\0');
  local_1b0 = "Fill";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  puVar6 = operator_new(0x58);
  *puVar6 = &DAT_14005c8f8;
  *(undefined4 *)(puVar6 + 1) = 5;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc),2);
  *(undefined1 *)(puVar6 + 5) = 0;
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  puVar6[4] = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  *puVar6 = &PTR_FUN_14005c828;
  *(undefined4 *)(puVar6 + 8) = 0;
  *(undefined1 *)((longlong)puVar6 + 0x44) = 0;
  puVar6[9] = 0;
  puVar6[10] = 0;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Rectangle"[lVar2] != '\0');
  local_1b0 = "Rectangle";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  puVar6 = operator_new(0x58);
  *puVar6 = &DAT_14005c8f8;
  *(undefined4 *)(puVar6 + 1) = 5;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc),2);
  *(undefined1 *)(puVar6 + 5) = 0;
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  puVar6[4] = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  *puVar6 = &PTR_FUN_14005c828;
  *(undefined1 *)((longlong)puVar6 + 0x44) = 0;
  puVar6[9] = 0;
  puVar6[10] = 0;
  *(undefined4 *)(puVar6 + 8) = 1;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Ellipse"[lVar2] != '\0');
  local_1b0 = "Ellipse";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  puVar6 = operator_new(0x58);
  *puVar6 = &DAT_14005c8f8;
  *(undefined4 *)(puVar6 + 1) = 5;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc),2);
  *(undefined1 *)(puVar6 + 5) = 0;
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  puVar6[4] = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  *puVar6 = &PTR_FUN_14005c828;
  *(undefined1 *)((longlong)puVar6 + 0x44) = 0;
  puVar6[9] = 0;
  puVar6[10] = 0;
  *(undefined4 *)(puVar6 + 8) = 2;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    pcVar1 = &DAT_14005c6c4 + lVar16;
    lVar16 = local_1b8;
  } while (*pcVar1 != '\0');
  local_1b0 = "Line";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  puVar6 = operator_new(0x68);
  *puVar6 = &DAT_14005c8f8;
  *(undefined4 *)(puVar6 + 1) = 5;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc));
  puVar3 = PTR_DAT_140062c10;
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  puVar6[4] = 0;
  *(undefined1 *)(puVar6 + 5) = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  *puVar6 = puVar3 + 0x10;
  puVar6[8] = 0;
  puVar6[9] = 0xffffffffffffffff;
  puVar6[10] = 0;
  *(undefined4 *)(puVar6 + 0xb) = 0;
  puVar6[0xc] = 0;
  pQVar8 = operator_new(0x10);
  QTimer::QTimer(pQVar8,(QObject *)0x0);
  puVar6[0xc] = pQVar8;
  QTimer::setInterval((int)pQVar8);
  uVar11 = puVar6[0xc];
  local_140 = 0;
  local_148 = timeout_exref;
  puVar9 = operator_new(0x18);
  puVar3 = PTR_FUN_140062ac0;
  *puVar9 = 1;
  *(undefined8 **)(puVar9 + 4) = puVar6;
  pcVar4 = staticMetaObject_exref;
  *(undefined **)(puVar9 + 2) = puVar3;
  QObject::connectImpl(local_1a8,uVar11,&local_148,uVar11,0,puVar9,1,0,pcVar4);
  QMetaObject::Connection::~Connection(local_1a8);
  QTimer::start();
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Selection"[lVar2] != '\0');
  local_1b0 = "Selection";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  puVar6 = operator_new(0x68);
  *puVar6 = &DAT_14005c8f8;
  *(undefined4 *)(puVar6 + 1) = 5;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc));
  puVar3 = PTR_DAT_140062c60;
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  puVar6[4] = 0;
  *(undefined1 *)(puVar6 + 5) = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  *puVar6 = puVar3 + 0x10;
  puVar6[8] = 0;
  puVar6[9] = 0;
  puVar6[10] = 0;
  *(undefined4 *)(puVar6 + 0xb) = 0;
  puVar6[0xc] = 0;
  pQVar8 = operator_new(0x10);
  QTimer::QTimer(pQVar8,(QObject *)0x0);
  puVar6[0xc] = pQVar8;
  QTimer::setInterval((int)pQVar8);
  local_130 = 0;
  uVar11 = puVar6[0xc];
  local_138 = timeout_exref;
  puVar9 = operator_new(0x18);
  puVar3 = PTR_FUN_140062ad0;
  *puVar9 = 1;
  pcVar4 = staticMetaObject_exref;
  *(undefined8 **)(puVar9 + 4) = puVar6;
  *(undefined **)(puVar9 + 2) = puVar3;
  QObject::connectImpl((Connection *)&local_68,uVar11,&local_138,uVar11,0,puVar9,1,0,pcVar4);
  QMetaObject::Connection::~Connection((Connection *)&local_68);
  QTimer::start();
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Lasso"[lVar2] != '\0');
  local_1b0 = "Lasso";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  puVar6 = operator_new(0x68);
  *puVar6 = &DAT_14005c8f8;
  *(undefined4 *)(puVar6 + 1) = 5;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc),2);
  puVar3 = PTR_DAT_140062c70;
  *(undefined1 *)(puVar6 + 5) = 0;
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  puVar6[4] = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  *puVar6 = puVar3 + 0x10;
  QImage::QImage((QImage *)(puVar6 + 8));
  puVar6[0xb] = 0;
  *(undefined2 *)(puVar6 + 0xc) = 0;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Paste"[lVar2] != '\0');
  local_1b0 = "Paste";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  puVar6 = operator_new(0x130);
  *puVar6 = &DAT_14005c8f8;
  *(undefined4 *)(puVar6 + 1) = 5;
  QColor::QColor((QColor *)((longlong)puVar6 + 0xc),2);
  puVar3 = PTR_DAT_140062c20;
  *(undefined4 *)((longlong)puVar6 + 0x1c) = 100;
  puVar6[4] = 0;
  *(undefined1 *)(puVar6 + 5) = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[7] = 0;
  *puVar6 = puVar3 + 0x10;
  QImage::QImage((QImage *)(puVar6 + 8));
  QPainterPath::QPainterPath((QPainterPath *)(puVar6 + 0xb));
  uVar11 = DAT_140062050;
  *(undefined1 *)(puVar6 + 0xe) = 0;
  *(ushort *)(puVar6 + 0x18) = *(ushort *)(puVar6 + 0x18) & 0xfc00;
  puVar6[0xc] = 0;
  puVar6[0xd] = 0xffffffffffffffff;
  puVar6[0xf] = uVar11;
  puVar6[0x10] = 0;
  puVar6[0x11] = 0;
  puVar6[0x12] = 0;
  puVar6[0x13] = uVar11;
  puVar6[0x14] = 0;
  puVar6[0x15] = 0;
  puVar6[0x16] = 0;
  puVar6[0x17] = uVar11;
  puVar6[0x19] = 0;
  puVar6[0x1a] = uVar11;
  puVar6[0x1b] = uVar11;
  puVar6[0x1c] = 0;
  puVar6[0x1d] = 0;
  puVar6[0x1e] = 0;
  puVar6[0x1f] = 0;
  *(undefined4 *)(puVar6 + 0x20) = 0;
  puVar6[0x21] = 0;
  puVar6[0x22] = 0;
  puVar6[0x24] = 0;
  puVar6[0x25] = 0;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Transform"[lVar2] != '\0');
  local_1b0 = "Transform";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  puVar7 = (undefined8 *)FUN_140021df0(pQVar10,(Connection *)&local_68);
  *puVar7 = puVar6;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  FUN_140012970((QMenuBar *)param_1);
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Main Toolbar"[lVar2] != '\0');
  local_1b0 = "Main Toolbar";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  pQVar10 = (QString *)QMainWindow::addToolBar(param_1);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  uStack_70 = 0;
  local_78 = PTR_FUN_1400627c0;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    pcVar1 = &DAT_14005c6f6 + lVar16;
    lVar16 = local_1b8;
  } while (*pcVar1 != '\0');
  local_1b0 = "New";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  uVar11 = QWidget::addAction(pQVar10);
  local_110 = 0;
  local_118 = triggered_exref;
  puVar9 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar9 = 1;
  pcVar4 = staticMetaObject_exref;
  *(undefined **)(puVar9 + 2) = puVar3;
  *(undefined **)(puVar9 + 4) = local_78;
  *(undefined8 *)(puVar9 + 6) = uStack_70;
  QObject::connectImpl(local_198,uVar11,&local_118,param_1,&local_78,puVar9,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_198);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  uStack_70 = 0;
  local_78 = PTR_FUN_140062800;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    pcVar1 = &DAT_14005c6fa + lVar16;
    lVar16 = local_1b8;
  } while (*pcVar1 != '\0');
  local_1b0 = "Open";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  uVar11 = QWidget::addAction(pQVar10);
  local_100 = 0;
  local_108 = triggered_exref;
  puVar9 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar9 = 1;
  pcVar4 = staticMetaObject_exref;
  *(undefined **)(puVar9 + 2) = puVar3;
  *(undefined **)(puVar9 + 4) = local_78;
  *(undefined8 *)(puVar9 + 6) = uStack_70;
  QObject::connectImpl(local_190,uVar11,&local_108,param_1,&local_78,puVar9,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_190);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  uStack_70 = 0;
  local_78 = PTR_FUN_140062820;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    pcVar1 = &DAT_14005c6ff + lVar16;
    lVar16 = local_1b8;
  } while (*pcVar1 != '\0');
  local_1b0 = "Save";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  uVar11 = QWidget::addAction(pQVar10);
  local_f0 = 0;
  local_f8 = triggered_exref;
  puVar9 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar9 = 1;
  pcVar4 = staticMetaObject_exref;
  *(undefined **)(puVar9 + 2) = puVar3;
  *(undefined **)(puVar9 + 4) = local_78;
  *(undefined8 *)(puVar9 + 6) = uStack_70;
  QObject::connectImpl(local_188,uVar11,&local_f8,param_1,&local_78,puVar9,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_188);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  QToolBar::addSeparator();
  uStack_70 = 0;
  local_78 = PTR_FUN_140062900;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    pcVar1 = &DAT_14005c704 + lVar16;
    lVar16 = local_1b8;
  } while (*pcVar1 != '\0');
  local_1b0 = "Undo";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  uVar11 = QWidget::addAction(pQVar10);
  local_e0 = 0;
  local_e8 = triggered_exref;
  puVar9 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar9 = 1;
  pcVar4 = staticMetaObject_exref;
  *(undefined **)(puVar9 + 2) = puVar3;
  *(undefined **)(puVar9 + 4) = local_78;
  *(undefined8 *)(puVar9 + 6) = uStack_70;
  QObject::connectImpl(local_180,uVar11,&local_e8,param_1,&local_78,puVar9,0,0,pcVar4);
  QMetaObject::Connection::~Connection(local_180);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  uStack_70 = 0;
  local_78 = PTR_FUN_1400628f0;
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    pcVar1 = &DAT_14005c709 + lVar16;
    lVar16 = local_1b8;
  } while (*pcVar1 != '\0');
  local_1b0 = "Redo";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  uVar11 = QWidget::addAction(pQVar10);
  local_d0 = 0;
  local_d8 = triggered_exref;
  puVar9 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a10;
  *puVar9 = 1;
  *(undefined **)(puVar9 + 4) = local_78;
  *(undefined8 *)(puVar9 + 6) = uStack_70;
  *(undefined **)(puVar9 + 2) = puVar3;
  QObject::connectImpl
            (local_178,uVar11,&local_d8,param_1,&local_78,puVar9,0,0,staticMetaObject_exref);
  QMetaObject::Connection::~Connection(local_178);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Tools"[lVar2] != '\0');
  local_1b0 = "Tools";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  pQVar12 = operator_new(0x28);
  QDockWidget::QDockWidget((QDockWidget *)pQVar12,(Connection *)&local_68,param_1,0);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  pQVar13 = operator_new(0x30);
  FUN_14002bd80(pQVar13,param_1);
  *(QWidget **)(param_1 + 0x30) = pQVar13;
  QDockWidget::setWidget(pQVar12);
  QMainWindow::addDockWidget(param_1,1,pQVar12);
  uStack_b0 = 0;
  uVar11 = *(undefined8 *)(param_1 + 0x30);
  local_a0 = 0;
  local_b8 = PTR_thunk_FUN_140015a80_140062880;
  local_a8 = PTR_FUN_140062ae0;
  puVar9 = operator_new(0x20);
  puVar3 = PTR_FUN_140062a00;
  *puVar9 = 1;
  *(undefined **)(puVar9 + 4) = local_b8;
  *(undefined8 *)(puVar9 + 6) = uStack_b0;
  *(undefined **)(puVar9 + 2) = puVar3;
  QObject::connectImpl(local_158,uVar11,&local_a8,param_1,&local_b8,puVar9,0,0,PTR_DAT_140062af0);
  QMetaObject::Connection::~Connection(local_158);
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Colors"[lVar2] != '\0');
  local_1b0 = "Colors";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  pQVar12 = operator_new(0x28);
  QDockWidget::QDockWidget((QDockWidget *)pQVar12,(Connection *)&local_68,param_1,0);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  pQVar13 = operator_new(0x58);
  FUN_14002be20(pQVar13,param_1);
  *(QWidget **)(param_1 + 0x38) = pQVar13;
  QDockWidget::setWidget(pQVar12);
  QMainWindow::addDockWidget(param_1,1,pQVar12);
  uStack_c0 = 0;
  uVar11 = *(undefined8 *)(param_1 + 0x38);
  local_90 = 0;
  local_c8 = PTR_FUN_140062870;
  local_98 = PTR_FUN_140062750;
  puVar9 = operator_new(0x20);
  puVar3 = PTR_FUN_1400629e0;
  *puVar9 = 1;
  *(undefined **)(puVar9 + 4) = local_c8;
  *(undefined8 *)(puVar9 + 6) = uStack_c0;
  *(undefined **)(puVar9 + 2) = puVar3;
  QObject::connectImpl(local_160,uVar11,&local_98,param_1,&local_c8,puVar9,0,0,PTR_DAT_140062740);
  QMetaObject::Connection::~Connection(local_160);
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Layers"[lVar2] != '\0');
  local_1b0 = "Layers";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  pQVar12 = operator_new(0x28);
  QDockWidget::QDockWidget((QDockWidget *)pQVar12,(Connection *)&local_68,param_1,0);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  pQVar13 = operator_new(0x60);
  QWidget::QWidget(pQVar13,param_1,0);
  puVar3 = PTR_DAT_140062bb0;
  *(undefined8 *)(pQVar13 + 0x28) = 0;
  *(undefined **)pQVar13 = puVar3 + 0x10;
  *(undefined **)(pQVar13 + 0x10) = puVar3 + 0x1c0;
  FUN_1400277a0(pQVar13);
  *(QWidget **)(param_1 + 0x40) = pQVar13;
  *(undefined8 *)(pQVar13 + 0x28) = *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x28);
  FUN_140028630((longlong)pQVar13);
  QDockWidget::setWidget(pQVar12);
  QMainWindow::addDockWidget(param_1,2,pQVar12);
  local_80 = 0;
  uVar11 = *(undefined8 *)(param_1 + 0x40);
  local_88 = PTR_FUN_140062760;
  puVar9 = operator_new(0x18);
  puVar3 = PTR_FUN_140062a90;
  *puVar9 = 1;
  *(QString **)(puVar9 + 4) = param_1;
  *(undefined **)(puVar9 + 2) = puVar3;
  QObject::connectImpl(local_168,uVar11,&local_88,param_1,0,puVar9,0,0,PTR_DAT_140062770);
  QMetaObject::Connection::~Connection(local_168);
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Properties"[lVar2] != '\0');
  local_1b0 = "Properties";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  pQVar12 = operator_new(0x28);
  QDockWidget::QDockWidget((QDockWidget *)pQVar12,(Connection *)&local_68,param_1,0);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  pQVar13 = operator_new(0x60);
  QWidget::QWidget(pQVar13,param_1,0);
  puVar3 = PTR_DAT_140062c30;
  *(undefined8 *)(pQVar13 + 0x28) = 0;
  *(undefined8 *)(pQVar13 + 0x50) = 0;
  *(undefined **)pQVar13 = puVar3 + 0x10;
  *(undefined **)(pQVar13 + 0x10) = puVar3 + 0x1c0;
  FUN_14002a230(pQVar13);
  *(QWidget **)(param_1 + 0x48) = pQVar13;
  QDockWidget::setWidget(pQVar12);
  QMainWindow::addDockWidget(param_1,2,pQVar12);
  uStack_70 = 0;
  uVar11 = *(undefined8 *)(param_1 + 0x48);
  local_78 = PTR_FUN_1400629a0;
  puVar9 = operator_new(0x18);
  puVar3 = PTR_FUN_140062a80;
  *puVar9 = 1;
  *(QString **)(puVar9 + 4) = param_1;
  *(undefined **)(puVar9 + 2) = puVar3;
  uVar17 = 0;
  QObject::connectImpl(local_170,uVar11,&local_78,param_1,0,puVar9,0,0,PTR_DAT_140062990);
  QMetaObject::Connection::~Connection(local_170);
  local_68 = (int *)0x0;
  local_60 = (undefined8 *)0x0;
  local_58 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  qt_qFindChildren_helper
            (param_1,&local_1c8,staticMetaObject_exref,(Connection *)&local_68,CONCAT44(uVar17,1));
  if ((local_68 == (int *)0x0) || (1 < *local_68)) {
    FUN_140048360((longlong *)&local_68);
  }
  puVar6 = local_60;
  if ((local_68 == (int *)0x0) || (1 < *local_68)) {
    FUN_140048360((longlong *)&local_68);
  }
  puVar7 = local_60 + local_58;
  for (; puVar6 != puVar7; puVar6 = puVar6 + 1) {
    QDockWidget::setFeatures(*puVar6,2);
  }
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Ready"[lVar2] != '\0');
  local_1b0 = "Ready";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  pQVar14 = operator_new(0x28);
  QLabel::QLabel(pQVar14,(Connection *)&local_68,param_1,0);
  *(QLabel **)(param_1 + 0x70) = pQVar14;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Position: 0, 0"[lVar2] != '\0');
  local_1b0 = "Position: 0, 0";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  pQVar14 = operator_new(0x28);
  QLabel::QLabel(pQVar14,(Connection *)&local_68,param_1,0);
  *(QLabel **)(param_1 + 0x78) = pQVar14;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    pcVar1 = &DAT_14005c742 + lVar16;
    lVar16 = local_1b8;
  } while (*pcVar1 != '\0');
  local_1b0 = "Zoom: 100%";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  pQVar14 = operator_new(0x28);
  QLabel::QLabel(pQVar14,(Connection *)&local_68,param_1,0);
  *(QLabel **)(param_1 + 0x80) = pQVar14;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  piVar15 = (int *)FUN_14002cde0();
  FUN_14002c7d0((Connection *)&local_68,piVar15);
  pQVar14 = operator_new(0x28);
  QLabel::QLabel(pQVar14,(Connection *)&local_68,param_1,0);
  *(QLabel **)(param_1 + 0x88) = pQVar14;
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  pQVar12 = (QWidget *)QMainWindow::statusBar();
  QStatusBar::addWidget(pQVar12,(int)*(undefined8 *)(param_1 + 0x70));
  pQVar12 = (QWidget *)QMainWindow::statusBar();
  QStatusBar::addPermanentWidget(pQVar12,(int)*(undefined8 *)(param_1 + 0x78));
  pQVar12 = (QWidget *)QMainWindow::statusBar();
  QStatusBar::addPermanentWidget(pQVar12,(int)*(undefined8 *)(param_1 + 0x80));
  pQVar12 = (QWidget *)QMainWindow::statusBar();
  QStatusBar::addPermanentWidget(pQVar12,(int)*(undefined8 *)(param_1 + 0x88));
  pQVar10 = operator_new(0xa0);
  FUN_1400224a0(pQVar10,param_1);
  uVar11 = *(undefined8 *)(param_1 + 0x50);
  *(QString **)(param_1 + 0x28) = pQVar10;
  pQVar10[0x98] = (QString)0x1;
  *(undefined8 *)(pQVar10 + 0x28) = uVar11;
  FUN_1400226d0((longlong)pQVar10);
  QWidget::update();
  QMainWindow::setCentralWidget((QWidget *)param_1);
  uStack_120 = 0;
  uVar11 = *(undefined8 *)(param_1 + 0x28);
  local_60 = (undefined8 *)0x0;
  local_128 = PTR_FUN_1400628c0;
  local_68 = (int *)PTR_FUN_1400629c0;
  puVar9 = operator_new(0x20);
  puVar3 = PTR_FUN_1400629f0;
  *puVar9 = 1;
  *(undefined **)(puVar9 + 4) = local_128;
  *(undefined8 *)(puVar9 + 6) = uStack_120;
  *(undefined **)(puVar9 + 2) = puVar3;
  QObject::connectImpl
            (local_1a0,uVar11,(Connection *)&local_68,param_1,&local_128,puVar9,0,0,
             PTR_DAT_1400629b0);
  QMetaObject::Connection::~Connection(local_1a0);
  lVar16 = 0;
  do {
    local_1b8 = lVar16 + 1;
    lVar2 = lVar16 + 1;
    lVar16 = local_1b8;
  } while ("Brush"[lVar2] != '\0');
  local_1b0 = "Brush";
  QString::fromUtf8((Connection *)&local_68,&local_1b8);
  FUN_140015a80((longlong)param_1,(longlong)&local_68);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  return;
}

