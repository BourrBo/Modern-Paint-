// FUN_14002b390 @ 14002b390

QPaintDevice * FUN_14002b390(QPaintDevice *param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  double dVar5;
  QPainter local_60 [8];
  undefined8 local_58;
  undefined8 local_50;
  
  QImage::QImage((QImage *)param_1,param_2,5);
  QImage::fill(param_1,3);
  dVar5 = (double)QPainter::QPainter(local_60,param_1);
  plVar2 = *(longlong **)(param_2 + 0x28);
  lVar3 = *plVar2;
  uVar1 = plVar2[1] - lVar3 >> 3;
  if (0 < (int)uVar1) {
    uVar4 = 0;
    do {
      if (((uVar4 < uVar1) && (lVar3 = *(longlong *)(lVar3 + uVar4 * 8), lVar3 != 0)) &&
         (*(char *)(lVar3 + 0x30) != '\0')) {
        QPainter::setOpacity(dVar5);
        local_58 = 0;
        local_50 = 0;
        dVar5 = (double)QPainter::drawImage((QPointF *)local_60,(QImage *)&local_58);
        plVar2 = *(longlong **)(param_2 + 0x28);
      }
      lVar3 = *plVar2;
      uVar4 = uVar4 + 1;
      uVar1 = plVar2[1] - lVar3 >> 3;
    } while ((int)uVar4 < (int)uVar1);
  }
  QPainter::end();
  QPainter::~QPainter(local_60);
  return param_1;
}

