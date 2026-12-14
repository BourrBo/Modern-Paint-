// FUN_14001a820 @ 14001a820

void FUN_14001a820(undefined8 param_1)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_78;
  char *local_70;
  int *local_68 [4];
  int *local_48 [4];
  
  lVar3 = 0;
  do {
    local_78 = lVar3 + 1;
    lVar2 = lVar3 + 1;
    lVar3 = local_78;
  } while ("Blur filter coming soon!"[lVar2] != '\0');
  local_70 = "Blur filter coming soon!";
  QString::fromUtf8(local_68,&local_78);
  lVar3 = 0;
  do {
    local_78 = lVar3 + 1;
    pcVar1 = &DAT_14005943d + lVar3;
    lVar3 = local_78;
  } while (*pcVar1 != '\0');
  local_70 = "Blur";
  QString::fromUtf8(local_48,&local_78);
  QMessageBox::information(param_1,local_48,local_68,0x400,0);
  if (local_48[0] != (int *)0x0) {
    LOCK();
    *local_48[0] = *local_48[0] + -1;
    UNLOCK();
    if (*local_48[0] == 0) {
      free(local_48[0]);
    }
  }
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
      return;
    }
  }
  return;
}

