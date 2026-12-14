// FUN_140020b80 @ 140020b80

void FUN_140020b80(longlong param_1)

{
  QString *pQVar1;
  undefined8 uVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  code *pcVar12;
  int iVar13;
  double dVar14;
  code *local_148;
  longlong local_138;
  char *local_130;
  undefined8 local_120;
  QPainterPath local_118 [8];
  QPainter local_110 [8];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  int local_f0;
  int local_ec;
  double local_e8;
  double local_e0;
  QImage local_d8 [16];
  double local_c8;
  code *local_b8;
  undefined8 local_b0;
  double local_a8;
  QRect local_98 [16];
  double local_88;
  code *local_78;
  double local_70;
  double local_68;
  double local_60;
  
  if (*(longlong *)(param_1 + 0x68) != 0) {
    QImage::QImage(local_d8);
    local_108 = 0;
    uStack_100 = 0xffffffffffffffff;
    QPainterPath::QPainterPath((QPainterPath *)&local_120);
    puVar3 = PTR_PTR_140062b80;
    lVar7 = *(longlong *)(param_1 + 0x68);
    pcVar11 = ~QImage_exref;
    pcVar12 = ~QPainterPath_exref;
    if (lVar7 != 0) {
      lVar6 = __dynamic_cast(lVar7,PTR_PTR_140062b80,&PTR_PTR_operator_delete___140059c18,0);
      if (lVar6 == 0) {
        lVar7 = __dynamic_cast(lVar7,puVar3,&PTR_PTR_operator_delete___140059c00,0);
        pcVar11 = ~QImage_exref;
        pcVar12 = ~QPainterPath_exref;
        if ((lVar7 != 0) && (0 < *(longlong *)(lVar7 + 0x50))) {
          if (*(longlong *)(lVar7 + 0x20) == 0) {
            QImage::QImage((QImage *)&local_b8);
            local_148 = vtable_exref;
            pcVar8 = QPaintDevice_exref;
            pcVar11 = ~QImage_exref;
            pcVar12 = ~QPainterPath_exref;
          }
          else {
            FUN_14001eae0(local_118,lVar7);
            QPainterPath::boundingRect();
            iVar9 = (int)((double)((ulonglong)local_78 & DAT_140059c50 | (ulonglong)DAT_140059c70) +
                         (double)local_78);
            iVar5 = (int)((double)((ulonglong)local_70 & DAT_140059c50 | (ulonglong)DAT_140059c70) +
                         local_70);
            local_f8 = CONCAT44(iVar5,iVar9);
            local_68 = ((double)local_78 - (double)iVar9) * DAT_140059c70 + local_68;
            dVar14 = (local_70 - (double)iVar5) * DAT_140059c70 + local_60;
            local_f0 = iVar9 + -1 +
                       (int)(local_68 +
                            (double)((ulonglong)local_68 & DAT_140059c50 | (ulonglong)DAT_140059c70)
                            );
            local_ec = iVar5 + -1 +
                       (int)(dVar14 + (double)((ulonglong)dVar14 & DAT_140059c50 |
                                              (ulonglong)DAT_140059c70));
            QImage::copy(local_98);
            QPainter::QPainter(local_110,(QPaintDevice *)local_98);
            QPainter::setCompositionMode(local_110,6);
            local_e0 = (double)-local_f8._4_4_;
            local_e8 = (double)-(int)local_f8;
            QPainter::translate((QPointF *)local_110);
            QBrush::QBrush((QBrush *)&local_78,3,1);
            QPainter::fillPath((QPainterPath *)local_110,(QBrush *)local_118);
            QBrush::~QBrush((QBrush *)&local_78);
            QPainter::end();
            pcVar8 = QPaintDevice_exref;
            QPaintDevice::QPaintDevice((QPaintDevice *)&local_b8);
            local_a8 = local_88;
            local_b8 = vtable_exref + 0x10;
            local_148 = vtable_exref;
            local_88 = 0.0;
            QPainter::~QPainter(local_110);
            pcVar11 = ~QImage_exref;
            QImage::~QImage((QImage *)local_98);
            pcVar12 = ~QPainterPath_exref;
            QPainterPath::~QPainterPath(local_118);
          }
          (*pcVar8)(&local_78);
          dVar14 = local_a8;
          local_68 = local_c8;
          local_a8 = 0.0;
          local_78 = local_148 + 0x10;
          local_c8 = dVar14;
          (*pcVar11)(&local_78);
          (*pcVar11)(&local_b8);
          if (*(longlong *)(lVar7 + 0x50) < 1) {
            iVar9 = -1;
            iVar5 = -1;
            iVar10 = 0;
            iVar13 = 0;
          }
          else {
            FUN_14001eae0((QPainterPath *)local_98,lVar7);
            QPainterPath::boundingRect();
            iVar13 = (int)((double)((ulonglong)local_78 & DAT_140059c50 | (ulonglong)DAT_140059c70)
                          + (double)local_78);
            iVar10 = (int)((double)((ulonglong)local_70 & DAT_140059c50 | (ulonglong)DAT_140059c70)
                          + local_70);
            dVar14 = ((double)local_78 - (double)iVar13) * DAT_140059c70 + local_68;
            local_60 = (local_70 - (double)iVar10) * DAT_140059c70 + local_60;
            iVar5 = iVar13 + -1 +
                    (int)(dVar14 + (double)((ulonglong)dVar14 & DAT_140059c50 |
                                           (ulonglong)DAT_140059c70));
            iVar9 = iVar10 + -1 +
                    (int)(local_60 +
                         (double)((ulonglong)local_60 & DAT_140059c50 | (ulonglong)DAT_140059c70));
            (*pcVar12)((QPainterPath *)local_98);
          }
          local_108 = CONCAT44(iVar10,iVar13);
          uStack_100 = CONCAT44(iVar9,iVar5);
          FUN_14001eae0((QPainterPath *)&local_f8,lVar7);
          uVar2 = local_f8;
          local_f8 = local_120;
          local_120 = uVar2;
          (*pcVar12)((QPainterPath *)&local_f8);
        }
      }
      else if ((*(int *)(lVar6 + 0x40) + -1 != *(int *)(lVar6 + 0x48)) ||
              (pcVar11 = ~QImage_exref, pcVar12 = ~QPainterPath_exref,
              *(int *)(lVar6 + 0x44) + -1 != *(int *)(lVar6 + 0x4c))) {
        if (*(longlong *)(lVar6 + 0x20) == 0) {
          QImage::QImage((QImage *)&local_b8);
        }
        else {
          QImage::copy((QRect *)&local_b8);
        }
        QPaintDevice::QPaintDevice((QPaintDevice *)&local_78);
        dVar14 = local_a8;
        local_68 = local_c8;
        pcVar11 = ~QImage_exref;
        local_a8 = 0.0;
        local_78 = vtable_exref + 0x10;
        local_c8 = dVar14;
        QImage::~QImage((QImage *)&local_78);
        QImage::~QImage((QImage *)&local_b8);
        uStack_100 = *(undefined8 *)(lVar6 + 0x48);
        local_108 = *(undefined8 *)(lVar6 + 0x40);
        pcVar12 = ~QPainterPath_exref;
      }
    }
    cVar4 = QImage::isNull();
    if (cVar4 == '\0') {
      if ((*(longlong *)(param_1 + 0x50) != 0) &&
         (lVar7 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18),
         lVar7 != 0)) {
        local_b8 = (code *)0x0;
        local_b0 = 0xffffffffffffffff;
        QImage::copy(local_98);
        QPaintDevice::QPaintDevice((QPaintDevice *)&local_78);
        dVar14 = local_88;
        local_88 = 0.0;
        local_78 = vtable_exref + 0x10;
        local_68 = *(double *)(param_1 + 200);
        *(double *)(param_1 + 200) = dVar14;
        (*pcVar11)((QPaintDevice *)&local_78);
        (*pcVar11)(local_98);
        QPainter::QPainter((QPainter *)local_98,(QPaintDevice *)(lVar7 + 0x18));
        QPainter::setCompositionMode(local_98,2);
        cVar4 = QPainterPath::isEmpty();
        if (cVar4 == '\0') {
          QBrush::QBrush((QBrush *)&local_78,0x13,1);
          QPainter::fillPath((QPainterPath *)local_98,(QBrush *)&local_120);
          QBrush::~QBrush((QBrush *)&local_78);
        }
        else {
          QColor::QColor((QColor *)&local_78,0x13);
          QPainter::fillRect(local_98,(QColor *)&local_108);
        }
        QPainter::end();
        QPainter::~QPainter((QPainter *)local_98);
      }
      lVar7 = 0;
      do {
        local_138 = lVar7 + 1;
        lVar6 = lVar7 + 1;
        lVar7 = local_138;
      } while ("Transform"[lVar6] != '\0');
      local_130 = "Transform";
      QString::fromUtf8(&local_78,&local_138);
      FUN_140015a80(param_1,(longlong)&local_78);
      if (local_78 != (code *)0x0) {
        LOCK();
        *(int *)local_78 = *(int *)local_78 + -1;
        UNLOCK();
        if (*(int *)local_78 == 0) {
          free(local_78);
        }
      }
      if ((*(longlong *)(param_1 + 0x68) != 0) &&
         (lVar7 = __dynamic_cast(*(longlong *)(param_1 + 0x68),PTR_PTR_140062b80,
                                 &PTR_PTR_operator_delete___140059b90,0), lVar7 != 0)) {
        QImage::operator=((QImage *)(lVar7 + 0x40),local_d8);
        *(undefined8 *)(lVar7 + 0x60) = local_108;
        *(undefined8 *)(lVar7 + 0x68) = uStack_100;
        QPainterPath::operator=((QPainterPath *)(lVar7 + 0x58),(QPainterPath *)&local_120);
        *(undefined1 *)(lVar7 + 0x70) = 1;
        *(undefined8 *)(lVar7 + 200) = 0;
        *(undefined8 *)(lVar7 + 0xe0) = 0;
        *(ushort *)(lVar7 + 0xc0) = *(ushort *)(lVar7 + 0xc0) & 0xfc00;
        *(undefined8 *)(lVar7 + 0xe8) = 0;
        uVar2 = DAT_140059c68;
        *(undefined8 *)(lVar7 + 0x80) = 0;
        *(undefined8 *)(lVar7 + 0x78) = uVar2;
        *(undefined8 *)(lVar7 + 0xd0) = uVar2;
        *(undefined8 *)(lVar7 + 0xd8) = uVar2;
        *(undefined8 *)(lVar7 + 0x88) = 0;
        *(int *)(lVar7 + 0xf4) = (int)(((longlong)local_108._4_4_ + (longlong)uStack_100._4_4_) / 2)
        ;
        *(undefined8 *)(lVar7 + 0x90) = 0;
        *(undefined8 *)(lVar7 + 0x98) = uVar2;
        *(undefined8 *)(lVar7 + 0xa0) = 0;
        *(undefined8 *)(lVar7 + 0xa8) = 0;
        *(undefined8 *)(lVar7 + 0xb0) = 0;
        *(undefined8 *)(lVar7 + 0xb8) = uVar2;
        *(int *)(lVar7 + 0xf0) = (int)(((longlong)(int)local_108 + (longlong)(int)uStack_100) / 2);
        FUN_14001fba0(lVar7);
        pQVar1 = *(QString **)(param_1 + 0x70);
        lVar7 = 0;
        do {
          local_138 = lVar7 + 1;
          lVar6 = lVar7 + 1;
          lVar7 = local_138;
        } while ("Transform Mode: Drag handles to scale/rotate. Enter to commit, Esc to cancel."
                 [lVar6] != '\0');
        local_130 = "Transform Mode: Drag handles to scale/rotate. Enter to commit, Esc to cancel.";
        QString::fromUtf8(&local_78,&local_138);
        QLabel::setText(pQVar1);
        if (local_78 != (code *)0x0) {
          LOCK();
          *(int *)local_78 = *(int *)local_78 + -1;
          UNLOCK();
          if (*(int *)local_78 == 0) {
            free(local_78);
          }
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
        QWidget::update();
      }
    }
    (*pcVar12)((QPainterPath *)&local_120);
    (*pcVar11)(local_d8);
  }
  return;
}

