// FUN_14001eae0 @ 14001eae0

QPainterPath * FUN_14001eae0(QPainterPath *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  QPainterPath::QPainterPath(param_1);
  if (*(longlong *)(param_2 + 0x50) != 0) {
    QPainterPath::moveTo((QPointF *)param_1);
    if (1 < *(longlong *)(param_2 + 0x50)) {
      lVar1 = 0;
      do {
        QPainterPath::lineTo((QPointF *)param_1);
        lVar2 = lVar1 + 2;
        lVar1 = lVar1 + 1;
      } while (lVar2 < *(longlong *)(param_2 + 0x50));
    }
    QPainterPath::closeSubpath();
    return param_1;
  }
  return param_1;
}

