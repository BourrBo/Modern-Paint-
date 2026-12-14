// FUN_140024170 @ 140024170

void FUN_140024170(longlong param_1,int *param_2,int param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined *puVar4;
  int iVar5;
  longlong lVar6;
  QUndoCommand *this;
  code *pcVar7;
  longlong local_128;
  char *local_120;
  char local_111;
  QPainter local_110 [8];
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  QFont local_f8 [16];
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  int *local_c8 [2];
  longlong local_b8;
  int *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  int *local_88 [4];
  int *local_68;
  undefined8 local_60;
  
  if ((param_3 == 1) && (*(longlong *)(param_1 + 0x20) != 0)) {
    local_111 = '\0';
    local_a8 = (int *)0x0;
    local_a0 = 0;
    local_98 = 0;
    lVar6 = 0;
    do {
      local_128 = lVar6 + 1;
      lVar3 = lVar6 + 1;
      lVar6 = local_128;
    } while ("Enter text:"[lVar3] != '\0');
    local_120 = "Enter text:";
    QString::fromUtf8((QRect *)local_88,&local_128);
    lVar6 = 0;
    do {
      local_128 = lVar6 + 1;
      pcVar1 = &DAT_140059d0d + lVar6;
      lVar6 = local_128;
    } while (*pcVar1 != '\0');
    local_120 = "Text";
    QString::fromUtf8((QString *)&local_68,&local_128);
    QInputDialog::getMultiLineText
              ((QRect *)local_c8,0,(QString *)&local_68,(QRect *)local_88,(QRect *)&local_a8,
               &local_111,0,0);
    if (local_68 != (int *)0x0) {
      LOCK();
      *local_68 = *local_68 + -1;
      UNLOCK();
      if (*local_68 == 0) {
        free(local_68);
      }
    }
    if (local_88[0] != (int *)0x0) {
      LOCK();
      *local_88[0] = *local_88[0] + -1;
      UNLOCK();
      if (*local_88[0] == 0) {
        free(local_88[0]);
      }
    }
    if (local_a8 != (int *)0x0) {
      LOCK();
      *local_a8 = *local_a8 + -1;
      UNLOCK();
      if (*local_a8 == 0) {
        free(local_a8);
      }
    }
    if ((local_111 != '\0') && (local_b8 != 0)) {
      lVar6 = *(longlong *)(param_1 + 0x20);
      local_68 = (int *)0x0;
      local_60 = 0xffffffffffffffff;
      QImage::copy((QRect *)&local_a8);
      QPainter::QPainter(local_110,(QPaintDevice *)(lVar6 + 0x18));
      QPainter::setRenderHint(local_110,1,1);
      QPainter::setRenderHint(local_110,2,1);
      local_e8 = *(undefined8 *)(param_1 + 0xc);
      local_e0 = *(undefined8 *)(param_1 + 0x14);
      QColor::setAlpha((int)&local_e8);
      QPainter::setPen((QColor *)local_110);
      lVar6 = 0;
      do {
        local_128 = lVar6 + 1;
        lVar3 = lVar6 + 1;
        lVar6 = local_128;
      } while ("Arial"[lVar3] != '\0');
      local_120 = "Arial";
      QString::fromUtf8((QString *)&local_68,&local_128);
      QFont::QFont(local_f8,(QString *)&local_68,-1,-1,false);
      if (local_68 != (int *)0x0) {
        LOCK();
        *local_68 = *local_68 + -1;
        UNLOCK();
        if (*local_68 == 0) {
          free(local_68);
        }
      }
      QFont::setPixelSize((int)local_f8);
      QPainter::setFont((QFont *)local_110);
      iVar5 = QImage::height();
      local_fc = 0x3c;
      if (0x3b < iVar5 - param_2[1]) {
        local_fc = iVar5 - param_2[1];
      }
      local_100 = QImage::width();
      local_108 = *param_2;
      local_104 = param_2[1];
      local_100 = local_100 - local_108;
      if (local_100 < 0x3c) {
        local_100 = 0x3c;
      }
      local_100 = local_108 + -1 + local_100;
      local_fc = local_104 + -1 + local_fc;
      QPainter::drawText((QRect *)local_110,(int)&local_108,(QString *)0x1000,(QRect *)local_c8);
      QPainter::end();
      pcVar7 = ~QImage_exref;
      if (*(longlong *)(param_1 + 0x38) != 0) {
        local_d8 = 0;
        local_d0 = 0xffffffffffffffff;
        QImage::copy((QRect *)local_88);
        lVar6 = 0;
        do {
          local_128 = lVar6 + 1;
          pcVar1 = &DAT_140059d0d + lVar6;
          lVar6 = local_128;
        } while (*pcVar1 != '\0');
        local_120 = "Text";
        QString::fromUtf8((QString *)&local_68,&local_128);
        this = operator_new(0x48);
        uVar2 = *(undefined8 *)(param_1 + 0x20);
        QUndoCommand::QUndoCommand(this,(QString *)&local_68,(QUndoCommand *)0x0);
        puVar4 = PTR_DAT_140062bf0;
        *(undefined8 *)(this + 0x10) = uVar2;
        *(undefined **)this = puVar4 + 0x10;
        QImage::QImage((QImage *)(this + 0x18),(QImage *)&local_a8);
        QImage::QImage((QImage *)(this + 0x30),(QImage *)local_88);
        if (local_68 != (int *)0x0) {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            free(local_68);
          }
        }
        pcVar7 = ~QImage_exref;
        QImage::~QImage((QImage *)local_88);
        QUndoStack::push(*(QUndoCommand **)(param_1 + 0x38));
      }
      QFont::~QFont(local_f8);
      QPainter::~QPainter(local_110);
      (*pcVar7)((QRect *)&local_a8);
    }
    if (local_c8[0] != (int *)0x0) {
      LOCK();
      *local_c8[0] = *local_c8[0] + -1;
      UNLOCK();
      if (*local_c8[0] == 0) {
        free(local_c8[0]);
      }
    }
  }
  return;
}

