// FUN_14001f4b0 @ 14001f4b0

void FUN_14001f4b0(longlong param_1,QPointF *param_2)

{
  undefined8 uVar1;
  int iVar2;
  double dVar3;
  QPen local_130 [8];
  int local_128;
  int local_124;
  double local_118;
  double local_110;
  QColor local_108 [16];
  QColor local_f8 [16];
  QColor local_e8 [16];
  QColor local_d8 [16];
  QColor local_c8 [16];
  QColor local_b8 [16];
  QColor local_a8 [16];
  QColor local_98 [16];
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  QImage local_78 [56];
  
  if (*(char *)(param_1 + 0x70) != '\0') {
    dVar3 = (double)QPainter::save();
    QPainter::setOpacity(dVar3);
    QImage::transformed(local_78,param_1 + 0x40,param_1 + 0x78,1);
    QTransform::mapRect((QRect *)&local_128);
    local_118 = (double)local_128;
    local_110 = (double)local_124;
    dVar3 = (double)QPainter::drawImage(param_2,(QImage *)&local_118);
    uVar1 = DAT_140059c68;
    QPainter::setOpacity(dVar3);
    QBrush::QBrush((QBrush *)&local_88,2,1);
    QPen::QPen(local_130,(QBrush *)&local_88,uVar1,1,0x10,0x40);
    QBrush::~QBrush((QBrush *)&local_88);
    QPainter::setPen((QPen *)param_2);
    QPainter::setBrush(param_2,0);
    QPainter::drawRects((QRect *)param_2,(int)(QRect *)&local_128);
    FUN_14001f210(&local_88,param_1,1);
    QColor::QColor(local_108,3);
    QPainter::fillRect((QRect *)param_2,(QColor *)&local_88);
    iVar2 = (int)(QBrush *)&local_88;
    QPainter::drawRects((QRect *)param_2,iVar2);
    FUN_14001f210(&local_88,param_1,2);
    QColor::QColor(local_f8,3);
    QPainter::fillRect((QRect *)param_2,(QColor *)&local_88);
    QPainter::drawRects((QRect *)param_2,iVar2);
    FUN_14001f210(&local_88,param_1,3);
    QColor::QColor(local_e8,3);
    QPainter::fillRect((QRect *)param_2,(QColor *)&local_88);
    QPainter::drawRects((QRect *)param_2,iVar2);
    FUN_14001f210(&local_88,param_1,4);
    QColor::QColor(local_d8,3);
    QPainter::fillRect((QRect *)param_2,(QColor *)&local_88);
    QPainter::drawRects((QRect *)param_2,iVar2);
    FUN_14001f210(&local_88,param_1,5);
    QColor::QColor(local_c8,3);
    QPainter::fillRect((QRect *)param_2,(QColor *)&local_88);
    QPainter::drawRects((QRect *)param_2,iVar2);
    FUN_14001f210(&local_88,param_1,6);
    QColor::QColor(local_b8,3);
    QPainter::fillRect((QRect *)param_2,(QColor *)&local_88);
    QPainter::drawRects((QRect *)param_2,iVar2);
    FUN_14001f210(&local_88,param_1,7);
    QColor::QColor(local_a8,3);
    QPainter::fillRect((QRect *)param_2,(QColor *)&local_88);
    QPainter::drawRects((QRect *)param_2,iVar2);
    FUN_14001f210(&local_88,param_1,8);
    QColor::QColor(local_98,3);
    QPainter::fillRect((QRect *)param_2,(QColor *)&local_88);
    QPainter::drawRects((QRect *)param_2,iVar2);
    uVar1 = FUN_14001f400(param_1);
    QBrush::QBrush((QBrush *)&local_88,3,1);
    QPainter::setBrush((QBrush *)param_2);
    QBrush::~QBrush((QBrush *)&local_88);
    local_88 = (int)uVar1 + -6;
    local_80 = (int)uVar1 + 5;
    local_7c = (int)((ulonglong)uVar1 >> 0x20);
    local_84 = local_7c + -6;
    local_7c = local_7c + 5;
    QPainter::drawEllipse((QRect *)param_2);
    QPainter::setBrush(param_2,0);
    QPainter::restore();
    QPen::~QPen(local_130);
    QImage::~QImage(local_78);
  }
  return;
}

