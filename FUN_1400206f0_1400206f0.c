// FUN_1400206f0 @ 1400206f0

void FUN_1400206f0(longlong param_1)

{
  QString *pQVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong local_48;
  char *local_40;
  int *local_38 [4];
  
  uVar3 = FUN_14001ebd0(param_1);
  if ((char)uVar3 != '\0') {
    FUN_1400201d0(param_1);
    pQVar1 = *(QString **)(param_1 + 0x70);
    lVar4 = 0;
    do {
      local_48 = lVar4 + 1;
      lVar2 = lVar4 + 1;
      lVar4 = local_48;
    } while ("Cut selection"[lVar2] != '\0');
    local_40 = "Cut selection";
    QString::fromUtf8(local_38,&local_48);
    QLabel::setText(pQVar1);
    if (local_38[0] != (int *)0x0) {
      LOCK();
      *local_38[0] = *local_38[0] + -1;
      UNLOCK();
      if (*local_38[0] == 0) {
        free(local_38[0]);
        return;
      }
    }
  }
  return;
}

