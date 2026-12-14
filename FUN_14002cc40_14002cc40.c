// FUN_14002cc40 @ 14002cc40

QImage * FUN_14002cc40(QImage *param_1,longlong param_2)

{
  int iVar1;
  undefined8 local_98;
  undefined8 local_90;
  int *local_88;
  undefined8 local_80;
  undefined8 local_78;
  int *local_68 [4];
  int *local_48 [5];
  
  iVar1 = QString::indexOf(param_2,0x2c,0,1);
  if (iVar1 < 0) {
    QImage::QImage(param_1);
  }
  else {
    QString::mid((longlong)local_48,param_2);
    QString::toLatin1_helper_inplace((QString *)local_68);
    QByteArray::fromBase64(&local_88,(QString *)local_68,0);
    if (local_68[0] != (int *)0x0) {
      LOCK();
      *local_68[0] = *local_68[0] + -1;
      UNLOCK();
      if (*local_68[0] == 0) {
        free(local_68[0]);
      }
    }
    if (local_48[0] != (int *)0x0) {
      LOCK();
      *local_48[0] = *local_48[0] + -1;
      UNLOCK();
      if (*local_48[0] == 0) {
        free(local_48[0]);
      }
    }
    local_98 = local_78;
    local_90 = local_80;
    QImage::fromData(param_1,&local_98,0);
    if (local_88 != (int *)0x0) {
      LOCK();
      *local_88 = *local_88 + -1;
      UNLOCK();
      if (*local_88 == 0) {
        free(local_88);
      }
    }
  }
  return param_1;
}

