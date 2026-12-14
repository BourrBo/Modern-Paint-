// FUN_140024870 @ 140024870

void FUN_140024870(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_d8;
  char *local_d0;
  int *local_c8 [4];
  int *local_a8 [4];
  int *local_88 [4];
  int *local_68 [5];
  
  lVar2 = 0;
  do {
    local_d8 = lVar2 + 1;
    lVar1 = lVar2 + 1;
    lVar2 = local_d8;
  } while ("background-color: %1; border: 1px solid rgba(120, 140, 160, 150);"[lVar1] != '\0');
  local_d0 = "background-color: %1; border: 1px solid rgba(120, 140, 160, 150);";
  QString::fromUtf8(local_88,&local_d8);
  QColor::name(local_68,param_1 + 0x28,0);
  QString::arg(local_a8,local_88,local_68,0,0x20);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  if (local_88[0] != (int *)0x0) {
    LOCK();
    *local_88[0] = *local_88[0] + -1;
    UNLOCK();
    if (*local_88[0] == 0) {
      free(local_88[0]);
    }
  }
  lVar2 = 0;
  do {
    local_d8 = lVar2 + 1;
    lVar1 = lVar2 + 1;
    lVar2 = local_d8;
  } while ("background-color: %1; border: 1px solid rgba(120, 140, 160, 150);"[lVar1] != '\0');
  local_d0 = "background-color: %1; border: 1px solid rgba(120, 140, 160, 150);";
  QString::fromUtf8(local_88,&local_d8);
  QColor::name(local_68,param_1 + 0x38,0);
  QString::arg(local_c8,local_88,local_68,0,0x20);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  if (local_88[0] != (int *)0x0) {
    LOCK();
    *local_88[0] = *local_88[0] + -1;
    UNLOCK();
    if (*local_88[0] == 0) {
      free(local_88[0]);
    }
  }
  QWidget::setStyleSheet(*(QString **)(param_1 + 0x48));
  QWidget::setStyleSheet(*(QString **)(param_1 + 0x50));
  if (local_c8[0] != (int *)0x0) {
    LOCK();
    *local_c8[0] = *local_c8[0] + -1;
    UNLOCK();
    if (*local_c8[0] == 0) {
      free(local_c8[0]);
    }
  }
  if (local_a8[0] != (int *)0x0) {
    LOCK();
    *local_a8[0] = *local_a8[0] + -1;
    UNLOCK();
    if (*local_a8[0] == 0) {
      free(local_a8[0]);
    }
  }
  return;
}

