// FUN_14001ebd0 @ 14001ebd0

undefined8 FUN_14001ebd0(longlong param_1)

{
  QString *pQVar1;
  undefined *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong local_c8;
  char *local_c0;
  QPainter local_b8 [8];
  QPainterPath local_b0 [8];
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  double local_98;
  double dStack_90;
  QRect local_88 [32];
  int *local_68;
  double local_60;
  double local_58;
  double local_50;
  
  puVar2 = PTR_PTR_140062b80;
  if ((*(longlong *)(param_1 + 0x50) != 0) &&
     (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18) != 0)) {
    lVar5 = *(longlong *)(param_1 + 0x68);
    if (lVar5 != 0) {
      lVar3 = __dynamic_cast(lVar5,PTR_PTR_140062b80,&PTR_PTR_operator_delete___140059c18,0);
      if (lVar3 == 0) {
        lVar3 = __dynamic_cast(lVar5,puVar2,&PTR_PTR_operator_delete___140059c00,0);
        if ((lVar3 != 0) && (0 < *(longlong *)(lVar5 + 0x50))) {
          FUN_14001eae0(local_b0,lVar5);
          QPainterPath::boundingRect();
          local_a8 = (int)((double)((ulonglong)local_68 & DAT_140059c50 | (ulonglong)DAT_140059c70)
                          + (double)local_68);
          local_a4 = (int)((double)((ulonglong)local_60 & DAT_140059c50 | (ulonglong)DAT_140059c70)
                          + local_60);
          local_58 = ((double)local_68 - (double)local_a8) * DAT_140059c70 + local_58;
          local_50 = (local_60 - (double)local_a4) * DAT_140059c70 + local_50;
          local_a0 = local_a8 + -1 +
                     (int)(local_58 +
                          (double)((ulonglong)local_58 & DAT_140059c50 | (ulonglong)DAT_140059c70));
          local_9c = local_a4 + -1 +
                     (int)(local_50 +
                          (double)((ulonglong)local_50 & DAT_140059c50 | (ulonglong)DAT_140059c70));
          QImage::copy(local_88);
          QPainter::QPainter(local_b8,(QPaintDevice *)local_88);
          QPainter::setCompositionMode(local_b8,6);
          dStack_90 = (double)-local_a4;
          local_98 = (double)-local_a8;
          QPainter::translate((QPointF *)local_b8);
          QBrush::QBrush((QBrush *)&local_68,3,1);
          QPainter::fillPath((QPainterPath *)local_b8,(QBrush *)local_b0);
          QBrush::~QBrush((QBrush *)&local_68);
          QPainter::end();
          uVar4 = QGuiApplication::clipboard();
          QClipboard::setImage(uVar4,local_88,0);
          pQVar1 = *(QString **)(param_1 + 0x70);
          lVar5 = 0;
          do {
            local_c8 = lVar5 + 1;
            lVar3 = lVar5 + 1;
            lVar5 = local_c8;
          } while ("Copied lasso selection"[lVar3] != '\0');
          local_c0 = "Copied lasso selection";
          QString::fromUtf8((QBrush *)&local_68,&local_c8);
          QLabel::setText(pQVar1);
          if (local_68 != (int *)0x0) {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              free(local_68);
            }
          }
          QPainter::~QPainter(local_b8);
          QImage::~QImage((QImage *)local_88);
          QPainterPath::~QPainterPath(local_b0);
          return 1;
        }
      }
      else if ((*(int *)(lVar5 + 0x40) + -1 != *(int *)(lVar5 + 0x48)) ||
              (*(int *)(lVar5 + 0x4c) != *(int *)(lVar5 + 0x44) + -1)) {
        local_98 = *(double *)(lVar5 + 0x40);
        dStack_90 = *(double *)(lVar5 + 0x48);
        QImage::copy(local_88);
        uVar4 = QGuiApplication::clipboard();
        QClipboard::setImage(uVar4,local_88,0);
        pQVar1 = *(QString **)(param_1 + 0x70);
        lVar5 = 0;
        do {
          local_c8 = lVar5 + 1;
          lVar3 = lVar5 + 1;
          lVar5 = local_c8;
        } while ("Copied selection"[lVar3] != '\0');
        local_c0 = "Copied selection";
        QString::fromUtf8(&local_68,&local_c8);
        QLabel::setText(pQVar1);
        if (local_68 != (int *)0x0) {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            free(local_68);
          }
        }
        QImage::~QImage((QImage *)local_88);
        return 1;
      }
    }
    pQVar1 = *(QString **)(param_1 + 0x70);
    lVar5 = 0;
    do {
      local_c8 = lVar5 + 1;
      lVar3 = lVar5 + 1;
      lVar5 = local_c8;
    } while ("No selection to copy"[lVar3] != '\0');
    local_c0 = "No selection to copy";
    QString::fromUtf8(&local_68,&local_c8);
    QLabel::setText(pQVar1);
    if (local_68 != (int *)0x0) {
      LOCK();
      *local_68 = *local_68 + -1;
      UNLOCK();
      if (*local_68 == 0) {
        free(local_68);
      }
    }
  }
  return 0;
}

