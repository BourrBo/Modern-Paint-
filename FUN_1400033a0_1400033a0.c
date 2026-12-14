// FUN_1400033a0 @ 1400033a0

ulonglong FUN_1400033a0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  int *local_48 [4];
  
  uVar1 = QByteArray::indexOf((char)param_1,0x20);
  uVar2 = QByteArray::indexOf((char)param_1,0x20);
  if ((int)(uVar2 | uVar1) < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    QByteArray::mid((longlong)local_48,param_1);
    uVar3 = QByteArray::toInt((bool *)local_48,0);
    if (local_48[0] != (int *)0x0) {
      LOCK();
      *local_48[0] = *local_48[0] + -1;
      UNLOCK();
      if (*local_48[0] == 0) {
        free(local_48[0]);
        return uVar3 & 0xffffffff;
      }
    }
  }
  return uVar3;
}

