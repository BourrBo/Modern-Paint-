// FUN_140048910 @ 140048910

void FUN_140048910(QByteArray *param_1,int param_2,longlong param_3)

{
  int *local_48 [5];
  
  QByteArray::QByteArray((QByteArray *)local_48,"application/json; charset=utf-8",-1);
  FUN_140045c50(param_1,param_2,(QByteArray *)local_48,param_3);
  if (local_48[0] != (int *)0x0) {
    LOCK();
    *local_48[0] = *local_48[0] + -1;
    UNLOCK();
    if (*local_48[0] == 0) {
      free(local_48[0]);
      return;
    }
  }
  return;
}

