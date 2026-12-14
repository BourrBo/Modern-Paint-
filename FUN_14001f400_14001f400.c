// FUN_14001f400 @ 14001f400

undefined8 FUN_14001f400(longlong param_1)

{
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  
  local_10 = (double)(*(int *)(param_1 + 100) + -0x14);
  local_18 = (double)(int)(((longlong)*(int *)(param_1 + 0x60) + (longlong)*(int *)(param_1 + 0x68))
                          / 2);
  QTransform::map((QPointF *)&local_28);
  return CONCAT44((int)(local_20 + (double)((ulonglong)local_20 & DAT_140059c50 | DAT_140059c70)),
                  (int)(local_28 + (double)((ulonglong)local_28 & DAT_140059c50 | DAT_140059c70)));
}

