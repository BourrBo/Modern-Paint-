// FUN_140049a90 @ 140049a90

void FUN_140049a90(longlong *param_1,int param_2)

{
  double dVar1;
  QPainter local_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  
  if (0 < param_2) {
    if ((ulonglong)(longlong)param_2 < (ulonglong)(param_1[1] - *param_1 >> 3)) {
      dVar1 = (double)QPainter::QPainter(local_40,(QPaintDevice *)
                                                  (*(longlong *)
                                                    (*param_1 + -8 + (longlong)param_2 * 8) + 0x18))
      ;
      QPainter::setOpacity(dVar1);
      local_38 = 0;
      local_30 = 0;
      QPainter::drawImage((QPointF *)local_40,(QImage *)&local_38);
      QPainter::end();
      FUN_140049880(param_1,param_2);
      QPainter::~QPainter(local_40);
      return;
    }
  }
  return;
}

