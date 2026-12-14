// FUN_1400207e0 @ 1400207e0

void FUN_1400207e0(longlong param_1)

{
  char *pcVar1;
  QString *pQVar2;
  longlong lVar3;
  longlong local_78;
  undefined *local_70;
  int *local_68 [4];
  int *local_48 [5];
  
  pQVar2 = *(QString **)(param_1 + 0x80);
  lVar3 = 0;
  do {
    local_78 = lVar3 + 1;
    pcVar1 = &DAT_14005961a + lVar3;
    lVar3 = local_78;
  } while (*pcVar1 != '\0');
  local_70 = &DAT_140059619;
  QString::fromUtf8(local_48,&local_78);
  QString::arg(local_68,local_48,
               (longlong)(int)(DAT_140059c90 * *(double *)(*(longlong *)(param_1 + 0x28) + 0x38)),0,
               10,0x20);
  QLabel::setText(pQVar2);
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
      return;
    }
  }
  return;
}

