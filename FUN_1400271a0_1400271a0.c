// FUN_1400271a0 @ 1400271a0

void FUN_1400271a0(longlong param_1)

{
  QString *pQVar1;
  longlong lVar2;
  int *piVar3;
  longlong lVar4;
  longlong local_88;
  char *local_80;
  int *local_78 [4];
  int *local_58 [5];
  
  piVar3 = (int *)FUN_14002cde0();
  FUN_14002c7d0(local_78,piVar3);
  pQVar1 = *(QString **)(param_1 + 0x28);
  lVar4 = 0;
  do {
    local_88 = lVar4 + 1;
    lVar2 = lVar4 + 1;
    lVar4 = local_88;
  } while ("Current Status: "[lVar2] != '\0');
  local_80 = "Current Status: ";
  QString::fromUtf8((QString *)local_58,&local_88);
  QString::append((QString *)local_58);
  QLabel::setText(pQVar1);
  if (local_58[0] != (int *)0x0) {
    LOCK();
    *local_58[0] = *local_58[0] + -1;
    UNLOCK();
    if (*local_58[0] == 0) {
      free(local_58[0]);
    }
  }
  piVar3 = (int *)FUN_14002cde0();
  if (*piVar3 != 0) {
    pQVar1 = *(QString **)(param_1 + 0x28);
    lVar4 = 0;
    do {
      local_88 = lVar4 + 1;
      lVar2 = lVar4 + 1;
      lVar4 = local_88;
    } while ("color: #4a9eff; font-weight: bold;"[lVar2] != '\0');
    local_80 = "color: #4a9eff; font-weight: bold;";
    QString::fromUtf8((QString *)local_58,&local_88);
    QWidget::setStyleSheet(pQVar1);
    if (local_58[0] != (int *)0x0) {
      LOCK();
      *local_58[0] = *local_58[0] + -1;
      UNLOCK();
      if (*local_58[0] == 0) {
        free(local_58[0]);
      }
    }
  }
  if (local_78[0] != (int *)0x0) {
    LOCK();
    *local_78[0] = *local_78[0] + -1;
    UNLOCK();
    if (*local_78[0] == 0) {
      free(local_78[0]);
      return;
    }
  }
  return;
}

