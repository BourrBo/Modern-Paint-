// FUN_14002b620 @ 14002b620

void FUN_14002b620(QWidget *param_1)

{
  char *pcVar1;
  int *piVar2;
  undefined8 uVar3;
  longlong lVar4;
  QGridLayout *this;
  longlong lVar5;
  QVariant *pQVar6;
  QPushButton *this_00;
  undefined4 *puVar7;
  int iVar8;
  QVariant *pQVar9;
  QString *pQVar10;
  QString *pQVar11;
  int iVar12;
  bool bVar13;
  undefined8 in_stack_fffffffffffffdf8;
  undefined4 uVar15;
  ulonglong uVar14;
  int local_1cc;
  longlong local_1b8;
  char *local_1b0;
  Connection local_1a0 [8];
  code *local_198;
  QString *local_190;
  longlong local_188;
  code *local_178;
  undefined8 local_170;
  QWidget *local_158;
  int *local_150;
  undefined8 local_148;
  undefined8 local_140 [3];
  undefined1 local_128 [24];
  undefined1 local_110 [24];
  undefined1 local_f8 [24];
  undefined1 local_e0 [24];
  undefined1 local_c8 [24];
  undefined1 local_b0 [24];
  undefined1 local_98 [24];
  undefined1 local_80 [24];
  QVariant local_68 [24];
  QVariant local_50 [16];
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
  this = operator_new(0x20);
  QGridLayout::QGridLayout(this,param_1);
  iVar8 = (int)this;
  QGridLayout::setSpacing(iVar8);
  QLayout::setContentsMargins(iVar8,8,8,8);
  lVar5 = 0;
  do {
    local_1b8 = lVar5 + 1;
    lVar4 = lVar5 + 1;
    lVar5 = local_1b8;
  } while ("Brush"[lVar4] != '\0');
  local_1b0 = "Brush";
  QString::fromUtf8((QVariant *)&local_158,&local_1b8);
  lVar5 = 0;
  do {
    local_1b8 = lVar5 + 1;
    lVar4 = lVar5 + 1;
    lVar5 = local_1b8;
  } while ("Pencil"[lVar4] != '\0');
  local_1b0 = "Pencil";
  QString::fromUtf8(local_140,&local_1b8);
  lVar5 = 0;
  do {
    local_1b8 = lVar5 + 1;
    pcVar1 = &DAT_140059d0d + lVar5;
    lVar5 = local_1b8;
  } while (*pcVar1 != '\0');
  local_1b0 = "Text";
  QString::fromUtf8(local_128,&local_1b8);
  lVar5 = 0;
  do {
    local_1b8 = lVar5 + 1;
    lVar4 = lVar5 + 1;
    lVar5 = local_1b8;
  } while ("Eraser"[lVar4] != '\0');
  local_1b0 = "Eraser";
  QString::fromUtf8(local_110,&local_1b8);
  lVar5 = 0;
  do {
    local_1b8 = lVar5 + 1;
    lVar4 = lVar5 + 1;
    lVar5 = local_1b8;
  } while ("Air Brush"[lVar4] != '\0');
  local_1b0 = "Air Brush";
  QString::fromUtf8(local_f8,&local_1b8);
  lVar5 = 0;
  do {
    local_1b8 = lVar5 + 1;
    pcVar1 = &DAT_14005a51f + lVar5;
    lVar5 = local_1b8;
  } while (*pcVar1 != '\0');
  local_1b0 = "Fill";
  QString::fromUtf8(local_e0,&local_1b8);
  lVar5 = 0;
  do {
    local_1b8 = lVar5 + 1;
    lVar4 = lVar5 + 1;
    lVar5 = local_1b8;
  } while ("Rectangle"[lVar4] != '\0');
  local_1b0 = "Rectangle";
  QString::fromUtf8(local_c8,&local_1b8);
  lVar5 = 0;
  do {
    local_1b8 = lVar5 + 1;
    lVar4 = lVar5 + 1;
    lVar5 = local_1b8;
  } while ("Ellipse"[lVar4] != '\0');
  local_1b0 = "Ellipse";
  QString::fromUtf8(local_b0,&local_1b8);
  lVar5 = 0;
  do {
    local_1b8 = lVar5 + 1;
    pcVar1 = &DAT_14005a536 + lVar5;
    lVar5 = local_1b8;
  } while (*pcVar1 != '\0');
  local_1b0 = "Line";
  QString::fromUtf8(local_98,&local_1b8);
  lVar5 = 0;
  do {
    local_1b8 = lVar5 + 1;
    lVar4 = lVar5 + 1;
    lVar5 = local_1b8;
  } while ("Selection"[lVar4] != '\0');
  local_1b0 = "Selection";
  QString::fromUtf8(local_80,&local_1b8);
  lVar5 = 0;
  do {
    local_1b8 = lVar5 + 1;
    lVar4 = lVar5 + 1;
    lVar5 = local_1b8;
  } while ("Lasso"[lVar4] != '\0');
  local_1b0 = "Lasso";
  QString::fromUtf8(local_68,&local_1b8);
  uVar14 = CONCAT44(uVar15,1);
  local_190 = (QString *)QArrayData::allocate(&local_178,0x18,0x10,0xb,uVar14);
  local_188 = 0;
  local_198 = local_178;
  pQVar6 = (QVariant *)&local_158;
  do {
    pQVar10 = local_190 + local_188 * 0x18;
    piVar2 = *(int **)pQVar6;
    *(undefined8 *)(pQVar10 + 8) = *(undefined8 *)(pQVar6 + 8);
    uVar3 = *(undefined8 *)(pQVar6 + 0x10);
    *(int **)pQVar10 = piVar2;
    *(undefined8 *)(pQVar10 + 0x10) = uVar3;
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    pQVar6 = pQVar6 + 0x18;
    local_188 = local_188 + 1;
    pQVar9 = local_68;
  } while (pQVar6 != local_50);
  do {
    piVar2 = *(int **)pQVar9;
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 == 0) {
        free(*(void **)pQVar9);
      }
    }
    bVar13 = (QVariant *)&local_158 != pQVar9;
    pQVar9 = pQVar9 + -0x18;
  } while (bVar13);
  if ((local_198 == (code *)0x0) || (1 < *(int *)local_198)) {
    FUN_140048520((longlong *)&local_198);
  }
  pQVar10 = local_190;
  if ((local_198 == (code *)0x0) || (1 < *(int *)local_198)) {
    FUN_140048520((longlong *)&local_198);
  }
  pQVar11 = local_190 + local_188 * 0x18;
  if (pQVar10 == pQVar11) {
    local_1cc = 1;
  }
  else {
    iVar12 = 0;
    local_1cc = 0;
    do {
      while( true ) {
        local_1b8 = 0;
        local_1b0 = "";
        QString::fromUtf8(&local_178,&local_1b8);
        this_00 = operator_new(0x28);
        QPushButton::QPushButton(this_00,pQVar10,param_1);
        QAbstractButton::setCheckable(SUB81(this_00,0));
        QWidget::setFixedSize((int)this_00,0x42);
        QWidget::setSizePolicy(this_00,0);
        QVariant::QVariant((QVariant *)&local_158,true);
        QObject::doSetProperty((char *)this_00,(QVariant *)"toolButton",(QVariant *)&local_158);
        QVariant::~QVariant((QVariant *)&local_158);
        QWidget::setToolTip((QString *)this_00);
        if (local_178 != (code *)0x0) {
          LOCK();
          *(int *)local_178 = *(int *)local_178 + -1;
          UNLOCK();
          if (*(int *)local_178 == 0) {
            free(local_178);
          }
        }
        QGridLayout::addWidget(this,this_00,local_1cc,iVar12,uVar14 & 0xffffffff00000000);
        QButtonGroup::addButton(*(QAbstractButton **)(param_1 + 0x28),(int)this_00);
        local_148 = *(undefined8 *)(pQVar10 + 8);
        local_150 = *(int **)pQVar10;
        local_140[0] = *(undefined8 *)(pQVar10 + 0x10);
        if (local_150 != (int *)0x0) {
          LOCK();
          *local_150 = *local_150 + 1;
          UNLOCK();
        }
        local_170 = 0;
        local_178 = clicked_exref;
        local_158 = param_1;
        puVar7 = operator_new(0x30);
        *puVar7 = 1;
        *(code **)(puVar7 + 2) = FUN_1400247f0;
        *(QWidget **)(puVar7 + 4) = local_158;
        *(undefined8 *)(puVar7 + 8) = local_148;
        *(int **)(puVar7 + 6) = local_150;
        *(undefined8 *)(puVar7 + 10) = local_140[0];
        if (local_150 != (int *)0x0) {
          LOCK();
          *local_150 = *local_150 + 1;
          UNLOCK();
        }
        uVar14 = 0;
        QObject::connectImpl
                  (local_1a0,this_00,&local_178,param_1,0,puVar7,0,0,staticMetaObject_exref);
        QMetaObject::Connection::~Connection(local_1a0);
        if (local_150 != (int *)0x0) {
          LOCK();
          *local_150 = *local_150 + -1;
          UNLOCK();
          if (*local_150 == 0) {
            free(local_150);
          }
        }
        if (iVar12 != 1) break;
        local_1cc = local_1cc + 1;
        iVar12 = 0;
        pQVar10 = pQVar10 + 0x18;
        if (pQVar11 == pQVar10) goto LAB_14002bc48;
      }
      pQVar10 = pQVar10 + 0x18;
      iVar12 = 1;
    } while (pQVar11 != pQVar10);
LAB_14002bc48:
    local_1cc = local_1cc + 1;
  }
  QGridLayout::setRowStretch(iVar8,local_1cc);
  QWidget::setFixedWidth((int)param_1);
  if (local_198 != (code *)0x0) {
    LOCK();
    *(int *)local_198 = *(int *)local_198 + -1;
    UNLOCK();
    if (*(int *)local_198 == 0) {
      pQVar10 = local_190 + local_188 * 0x18;
      for (pQVar11 = local_190; pQVar11 != pQVar10; pQVar11 = pQVar11 + 0x18) {
        piVar2 = *(int **)pQVar11;
        if (piVar2 != (int *)0x0) {
          LOCK();
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (*piVar2 == 0) {
            free(*(void **)pQVar11);
          }
        }
      }
      free(local_198);
    }
  }
  return;
}

