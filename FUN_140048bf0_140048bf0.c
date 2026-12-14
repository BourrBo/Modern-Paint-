// FUN_140048bf0 @ 140048bf0

void FUN_140048bf0(QByteArray *param_1)

{
  int *local_38 [5];
  
  QByteArray::QByteArray((QByteArray *)local_38,"{\"ok\":true}",-1);
  FUN_140048910(param_1,200,(longlong)local_38);
  if (local_38[0] != (int *)0x0) {
    LOCK();
    *local_38[0] = *local_38[0] + -1;
    UNLOCK();
    if (*local_38[0] == 0) {
      free(local_38[0]);
      return;
    }
  }
  return;
}

