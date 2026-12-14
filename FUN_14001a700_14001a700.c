// FUN_14001a700 @ 14001a700

void FUN_14001a700(undefined8 param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_78;
  char *local_70;
  int *local_68 [4];
  int *local_48 [4];
  
  lVar2 = 0;
  do {
    local_78 = lVar2 + 1;
    lVar1 = lVar2 + 1;
    lVar2 = local_78;
  } while ("Rotation feature coming soon!"[lVar1] != '\0');
  local_70 = "Rotation feature coming soon!";
  QString::fromUtf8(local_68,&local_78);
  lVar2 = 0;
  do {
    local_78 = lVar2 + 1;
    lVar1 = lVar2 + 1;
    lVar2 = local_78;
  } while ("Rotate"[lVar1] != '\0');
  local_70 = "Rotate";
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

