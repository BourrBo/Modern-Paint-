// FUN_14001e880 @ 14001e880

void FUN_14001e880(longlong param_1,QPen *param_2)

{
  int iVar1;
  double dVar2;
  QColor local_60 [8];
  QBrush local_58 [24];
  
  if ((*(int *)(param_1 + 0x48) != *(int *)(param_1 + 0x40) + -1) ||
     (*(int *)(param_1 + 0x4c) != *(int *)(param_1 + 0x44) + -1)) {
    QPainter::save();
    QBrush::QBrush(local_58,3,1);
    QPen::QPen((QPen *)local_60,local_58,DAT_140059c68,2,0x10,0x40);
    dVar2 = (double)QBrush::~QBrush(local_58);
    QPen::setDashOffset(dVar2);
    QPainter::setPen(param_2);
    QPainter::setBrush(param_2,0);
    iVar1 = (int)param_1 + 0x40;
    QPainter::drawRects((QRect *)param_2,iVar1);
    QColor::QColor((QColor *)local_58,2);
    dVar2 = (double)QPen::setColor(local_60);
    QPen::setDashOffset(dVar2);
    QPainter::setPen(param_2);
    QPainter::drawRects((QRect *)param_2,iVar1);
    QPainter::restore();
    QPen::~QPen((QPen *)local_60);
  }
  return;
}

