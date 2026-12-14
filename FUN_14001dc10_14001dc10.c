// FUN_14001dc10 @ 14001dc10

void FUN_14001dc10(longlong param_1,QPointF *param_2)

{
  undefined8 uVar1;
  double dVar2;
  QPen local_40 [8];
  double local_38;
  undefined8 local_30;
  
  if (*(char *)(param_1 + 0x60) == '\0') {
    return;
  }
  dVar2 = (double)QPainter::save();
  QPainter::setOpacity(dVar2);
  local_38 = (double)*(int *)(param_1 + 0x58);
  local_30 = (double)*(int *)(param_1 + 0x5c);
  QPainter::drawImage(param_2,(QImage *)&local_38);
  QBrush::QBrush((QBrush *)&local_38,3,1);
  QPen::QPen(local_40,(QBrush *)&local_38,DAT_140059c68,2,0x10,0x40);
  QBrush::~QBrush((QBrush *)&local_38);
  QPainter::setPen((QPen *)param_2);
  QPainter::setBrush(param_2,0);
  uVar1 = QImage::size();
  local_38 = *(double *)(param_1 + 0x58);
  local_30 = (double)CONCAT44(*(int *)(param_1 + 0x5c) + -1 + (int)((ulonglong)uVar1 >> 0x20),
                              *(int *)(param_1 + 0x58) + -1 + (int)uVar1);
  QPainter::drawRects((QRect *)param_2,(int)(QBrush *)&local_38);
  QPainter::restore();
  QPen::~QPen(local_40);
  return;
}

