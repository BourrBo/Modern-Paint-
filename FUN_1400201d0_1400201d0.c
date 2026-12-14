// FUN_1400201d0 @ 1400201d0

void FUN_1400201d0(longlong param_1)

{
  longlong lVar1;
  QString *pQVar2;
  undefined *puVar3;
  longlong lVar4;
  QUndoCommand *this;
  longlong lVar5;
  code *pcVar6;
  QRect *local_e0;
  longlong *local_d8;
  code *local_d0;
  longlong local_c8;
  char *local_c0;
  QPainter local_b0 [8];
  QRect local_a8 [32];
  undefined8 local_88;
  undefined8 uStack_80;
  int *local_68;
  undefined8 local_60;
  
  if (*(longlong *)(param_1 + 0x50) == 0) {
    return;
  }
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18);
  if (lVar1 == 0) {
    return;
  }
  local_68 = (int *)0x0;
  local_60 = 0xffffffffffffffff;
  QImage::copy(local_a8);
  puVar3 = PTR_PTR_140062b80;
  lVar5 = *(longlong *)(param_1 + 0x68);
  if (lVar5 != 0) {
    lVar4 = __dynamic_cast(lVar5,PTR_PTR_140062b80,&PTR_PTR_operator_delete___140059c18,0);
    if (lVar4 == 0) {
      lVar4 = __dynamic_cast(lVar5,puVar3,&PTR_PTR_operator_delete___140059c00,0);
      if ((lVar4 != 0) && (0 < *(longlong *)(lVar5 + 0x50))) {
        FUN_14001eae0((QPainterPath *)&local_88,lVar5);
        QPainter::QPainter(local_b0,(QPaintDevice *)(lVar1 + 0x18));
        QPainter::setCompositionMode(local_b0,2);
        QBrush::QBrush((QBrush *)&local_68,0x13,1);
        QPainter::fillPath((QPainterPath *)local_b0,(QBrush *)&local_88);
        QBrush::~QBrush((QBrush *)&local_68);
        QPainter::end();
        pQVar2 = *(QString **)(param_1 + 0x70);
        lVar5 = 0;
        do {
          local_c8 = lVar5 + 1;
          lVar4 = lVar5 + 1;
          lVar5 = local_c8;
        } while ("Deleted lasso selection"[lVar4] != '\0');
        local_c0 = "Deleted lasso selection";
        local_d0 = fromUtf8_exref;
        QString::fromUtf8((QBrush *)&local_68,&local_c8);
        QLabel::setText(pQVar2);
        if (local_68 != (int *)0x0) {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            free(local_68);
          }
        }
        QPainter::~QPainter(local_b0);
        QPainterPath::~QPainterPath((QPainterPath *)&local_88);
LAB_14002035e:
        local_d8 = &local_c8;
        local_e0 = (QRect *)&local_88;
        pcVar6 = ~QImage_exref;
        if (*(longlong *)(param_1 + 0x58) != 0) {
          local_68 = (int *)0x0;
          local_60 = 0xffffffffffffffff;
          QImage::copy(local_e0);
          lVar5 = 0;
          do {
            local_c8 = lVar5 + 1;
            lVar4 = lVar5 + 1;
            lVar5 = local_c8;
          } while ("Delete Selection"[lVar4] != '\0');
          local_c0 = "Delete Selection";
          (*local_d0)((QBrush *)&local_68,local_d8);
          this = operator_new(0x48);
          QUndoCommand::QUndoCommand(this,(QString *)&local_68,(QUndoCommand *)0x0);
          *(longlong *)(this + 0x10) = lVar1;
          *(undefined ***)this = &PTR_FUN_140059bb8;
          QImage::QImage((QImage *)(this + 0x18),(QImage *)local_a8);
          QImage::QImage((QImage *)(this + 0x30),(QImage *)local_e0);
          if (local_68 != (int *)0x0) {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              free(local_68);
            }
          }
          QUndoStack::push(*(QUndoCommand **)(param_1 + 0x58));
          pcVar6 = ~QImage_exref;
          QImage::~QImage((QImage *)local_e0);
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
        QWidget::update();
        (*pcVar6)(local_a8);
        return;
      }
    }
    else if ((*(int *)(lVar5 + 0x40) + -1 != *(int *)(lVar5 + 0x48)) ||
            (*(int *)(lVar5 + 0x4c) != *(int *)(lVar5 + 0x44) + -1)) {
      local_88 = *(undefined8 *)(lVar5 + 0x40);
      uStack_80 = *(undefined8 *)(lVar5 + 0x48);
      QPainter::QPainter(local_b0,(QPaintDevice *)(lVar1 + 0x18));
      QPainter::setCompositionMode(local_b0,2);
      QColor::QColor((QColor *)&local_68,0x13);
      QPainter::fillRect((QRect *)local_b0,(QColor *)&local_88);
      QPainter::end();
      pQVar2 = *(QString **)(param_1 + 0x70);
      lVar5 = 0;
      do {
        local_c8 = lVar5 + 1;
        lVar4 = lVar5 + 1;
        lVar5 = local_c8;
      } while ("Deleted selection"[lVar4] != '\0');
      local_c0 = "Deleted selection";
      local_d0 = fromUtf8_exref;
      QString::fromUtf8((QBrush *)&local_68,&local_c8);
      QLabel::setText(pQVar2);
      if (local_68 != (int *)0x0) {
        LOCK();
        *local_68 = *local_68 + -1;
        UNLOCK();
        if (*local_68 == 0) {
          free(local_68);
        }
      }
      QPainter::~QPainter(local_b0);
      goto LAB_14002035e;
    }
  }
  QImage::~QImage((QImage *)local_a8);
  return;
}

