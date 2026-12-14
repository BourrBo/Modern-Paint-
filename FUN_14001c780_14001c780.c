// FUN_14001c780 @ 14001c780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14001c780(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  QColor *pQVar10;
  double dVar11;
  int local_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  QPainter local_120 [8];
  undefined8 local_118;
  undefined8 local_110;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    cVar3 = QImage::isNull();
    if (cVar3 == '\0') {
      QPainter::QPainter(local_120,(QPaintDevice *)(param_1 + 0x60));
      QPainter::setRenderHint(local_120,1,1);
      QPainter::setCompositionMode(local_120,0);
      local_118 = *(undefined8 *)(param_1 + 0xc);
      local_110 = *(undefined8 *)(param_1 + 0x14);
      QColor::setAlpha((int)&local_118);
      switch(*(undefined4 *)(param_1 + 0x44)) {
      case 0:
        local_d8 = (double)*param_2;
        local_d0 = (double)param_2[1];
        QRadialGradient::QRadialGradient
                  ((QRadialGradient *)&local_c8,(QPointF *)&local_d8,
                   (double)*(int *)(param_1 + 8) * DAT_140059c70);
        dVar11 = (double)*(int *)(param_1 + 0x40) / DAT_140059c90;
        local_d8 = (double)local_118;
        local_e8 = local_118;
        local_d0 = (double)local_110;
        local_e0 = local_110;
        iVar5 = QColor::alpha();
        pQVar10 = (QColor *)(ulonglong)(uint)(int)((double)iVar5 * (DAT_140059c68 - dVar11));
        dVar11 = (double)QColor::setAlpha((int)&local_e8);
        dVar11 = (double)QGradient::setColorAt(dVar11,pQVar10);
        dVar11 = (double)QGradient::setColorAt(dVar11,pQVar10);
        QGradient::setColorAt(dVar11,pQVar10);
        QBrush::QBrush((QBrush *)&local_f8,(QGradient *)&local_c8);
        QPainter::setBrush((QBrush *)local_120);
        QBrush::~QBrush((QBrush *)&local_f8);
        QPainter::setPen(local_120,0);
        iVar5 = *(int *)(param_1 + 8);
        uVar6 = iVar5 - (iVar5 >> 0x1f) & 0xfffffffe;
        local_108 = *param_2 - iVar5 / 2;
        local_104 = param_2[1] - iVar5 / 2;
        local_100 = (uVar6 - 1) + local_108;
        local_fc = (uVar6 - 1) + local_104;
        QPainter::drawEllipse((QRect *)local_120);
        QRadialGradient::~QRadialGradient((QRadialGradient *)&local_c8);
        break;
      case 1:
        QBrush::QBrush((QBrush *)&local_c8,&local_118,1);
        QPainter::setBrush((QBrush *)local_120);
        QBrush::~QBrush((QBrush *)&local_c8);
        QPainter::setPen(local_120,0);
        iVar5 = *(int *)(param_1 + 8);
        uVar6 = iVar5 - (iVar5 >> 0x1f) & 0xfffffffe;
        local_f8 = *param_2 - iVar5 / 2;
        local_f4 = param_2[1] - iVar5 / 2;
        local_f0 = (uVar6 - 1) + local_f8;
        local_ec = (uVar6 - 1) + local_f4;
        QPainter::drawEllipse((QRect *)local_120);
        break;
      case 2:
        iVar5 = *(int *)(param_1 + 8) / 2;
        QLinearGradient::QLinearGradient
                  ((QLinearGradient *)&local_c8,(double)(*param_2 - iVar5),(double)param_2[1],
                   (double)(iVar5 + *param_2),(double)param_2[1]);
        local_d8 = (double)local_118;
        local_d0 = (double)local_110;
        iVar5 = QColor::alpha();
        pQVar10 = (QColor *)(ulonglong)(uint)(int)((double)iVar5 * _DAT_140059c98);
        dVar11 = (double)QColor::setAlpha((int)&local_d8);
        dVar11 = (double)QGradient::setColorAt(dVar11,pQVar10);
        dVar11 = (double)QGradient::setColorAt(dVar11,pQVar10);
        QGradient::setColorAt(dVar11,pQVar10);
        QBrush::QBrush((QBrush *)&local_e8,(QGradient *)&local_c8);
        QPainter::setBrush((QBrush *)local_120);
        QBrush::~QBrush((QBrush *)&local_e8);
        QPainter::setPen(local_120,0);
        iVar5 = *(int *)(param_1 + 8);
        iVar9 = param_2[1] + -(iVar5 / 2);
        iVar4 = -(iVar5 / 2) + *param_2;
        local_e8 = CONCAT44(iVar9,iVar4);
        local_e0 = CONCAT44(iVar5 + -1 + iVar9,iVar5 + -1 + iVar4);
        QPainter::drawRects((QRect *)local_120,(int)(QBrush *)&local_e8);
        QLinearGradient::~QLinearGradient((QLinearGradient *)&local_c8);
        break;
      case 3:
        QBrush::QBrush((QBrush *)&local_c8,&local_118,1);
        QPainter::setBrush((QBrush *)local_120);
        QBrush::~QBrush((QBrush *)&local_c8);
        QPainter::setPen(local_120,0);
        iVar5 = *(int *)(param_1 + 8);
        iVar9 = param_2[1] + -(iVar5 / 2);
        iVar4 = -(iVar5 / 2) + *param_2;
        local_d8 = (double)CONCAT44(iVar9,iVar4);
        local_d0 = (double)CONCAT44(iVar5 + -1 + iVar9,iVar5 + -1 + iVar4);
        QPainter::drawRects((QRect *)local_120,(int)&local_d8);
        break;
      case 4:
        QBrush::QBrush((QBrush *)&local_c8,&local_118,1);
        QPainter::setBrush((QBrush *)local_120);
        QBrush::~QBrush((QBrush *)&local_c8);
        QPainter::setPen(local_120);
        local_13c = 5;
        do {
          pvVar8 = (void *)QRandomGenerator64::global();
          iVar5 = *(int *)(param_1 + 8);
          iVar4 = iVar5 + 3;
          if (-1 < iVar5) {
            iVar4 = iVar5;
          }
          uVar6 = QRandomGenerator::_fillRange(pvVar8,0);
          iVar5 = *(int *)(param_1 + 8);
          iVar9 = iVar5 + 3;
          if (-1 < iVar5) {
            iVar9 = iVar5;
          }
          uVar7 = QRandomGenerator::_fillRange(pvVar8,0);
          iVar5 = *param_2;
          iVar1 = param_2[1];
          dVar11 = (double)QRandomGenerator::_fillRange(pvVar8,0);
          QPainter::setOpacity(dVar11);
          iVar2 = *(int *)(param_1 + 8) / 3;
          local_c8 = (((int)((ulonglong)uVar6 * (ulonglong)(uint)((iVar4 >> 2) * 2) >> 0x20) -
                      (iVar4 >> 2)) + iVar5) - iVar2;
          local_c4 = (iVar1 + ((int)((ulonglong)uVar7 * (ulonglong)(uint)((iVar9 >> 2) * 2) >> 0x20)
                              - (iVar9 >> 2))) - iVar2;
          local_c0 = iVar2 * 2 + -1 + local_c8;
          local_bc = iVar2 * 2 + -1 + local_c4;
          QPainter::drawEllipse((QRect *)local_120);
          local_13c = local_13c + -1;
        } while (local_13c != 0);
      }
      QPainter::end();
      iVar5 = *(int *)(param_1 + 8);
      local_c4 = param_2[1] - iVar5;
      local_c8 = *param_2 - iVar5;
      local_bc = iVar5 * 2 + local_c4;
      local_c0 = iVar5 * 2 + local_c8;
      QRect::operator|((QRect *)&local_138,(QRect *)(param_1 + 0x78));
      *(undefined8 *)(param_1 + 0x78) = local_138;
      *(undefined8 *)(param_1 + 0x80) = uStack_130;
      QPainter::~QPainter(local_120);
    }
  }
  return;
}

