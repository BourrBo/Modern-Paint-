// FUN_14001f080 @ 14001f080

void FUN_14001f080(longlong param_1,QPen *param_2)

{
  double dVar1;
  QColor local_50 [8];
  QBrush local_48 [24];
  
  if (*(longlong *)(param_1 + 0x50) == 0) {
    return;
  }
  QPainter::save();
  QBrush::QBrush(local_48,3,1);
  QPen::QPen((QPen *)local_50,local_48,DAT_140059c68,2,0x10,0x40);
  dVar1 = (double)QBrush::~QBrush(local_48);
  QPen::setDashOffset(dVar1);
  QPainter::setPen(param_2);
  QPainter::setBrush(param_2,0);
  if (*(char *)(param_1 + 0x28) == '\0') {
    QPainter::drawPolygon(param_2,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),0)
    ;
  }
  else {
    QPainter::drawPolyline((QPoint *)param_2,(int)*(undefined8 *)(param_1 + 0x48));
  }
  QColor::QColor((QColor *)local_48,2);
  dVar1 = (double)QPen::setColor(local_50);
  QPen::setDashOffset(dVar1);
  QPainter::setPen(param_2);
  if (*(char *)(param_1 + 0x28) == '\0') {
    QPainter::drawPolygon(param_2,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),0)
    ;
  }
  else {
    QPainter::drawPolyline((QPoint *)param_2,(int)*(undefined8 *)(param_1 + 0x48));
  }
  QPainter::restore();
  QPen::~QPen((QPen *)local_50);
  return;
}

