// FUN_14001af00 @ 14001af00

void FUN_14001af00(QWidget *param_1)

{
  char *pcVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined *local_d8;
  longlong local_d0;
  longlong local_c8;
  char *local_c0;
  int *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  int *local_98 [4];
  int *local_78 [4];
  int *local_58 [5];
  
  piVar3 = (int *)FUN_14002cde0();
  FUN_14002c7d0(local_78,piVar3);
  lVar5 = 0;
  do {
    local_c8 = lVar5 + 1;
    lVar2 = lVar5 + 1;
    lVar5 = local_c8;
  } while ("<h2>Modern Paint v1.0</h2><p>A professional paint application with modern features.</p><p>Built with C++ and Qt 6</p><p><b>Current License:</b> "
           [lVar2] != '\0');
  local_c0 = 
  "<h2>Modern Paint v1.0</h2><p>A professional paint application with modern features.</p><p>Built with C++ and Qt 6</p><p><b>Current License:</b> "
  ;
  QString::fromUtf8((QString *)local_98,&local_c8);
  QString::append((QString *)local_98);
  lVar5 = 0;
  do {
    local_d0 = lVar5 + 1;
    pcVar1 = &DAT_1400594e2 + lVar5;
    lVar5 = local_d0;
  } while (*pcVar1 != '\0');
  local_d8 = &DAT_1400594e1;
  puVar4 = (undefined8 *)QString::append((QString *)local_98,&local_d8);
  local_b8 = (int *)*puVar4;
  *puVar4 = 0;
  local_b0 = puVar4[1];
  puVar4[1] = 0;
  local_a8 = puVar4[2];
  puVar4[2] = 0;
  lVar5 = 0;
  do {
    local_c8 = lVar5 + 1;
    lVar2 = lVar5 + 1;
    lVar5 = local_c8;
  } while ("About Modern Paint"[lVar2] != '\0');
  local_c0 = "About Modern Paint";
  QString::fromUtf8((QString *)local_58,&local_c8);
  QMessageBox::about(param_1,(QString *)local_58,(QString *)&local_b8);
  if (local_58[0] != (int *)0x0) {
    LOCK();
    *local_58[0] = *local_58[0] + -1;
    UNLOCK();
    if (*local_58[0] == 0) {
      free(local_58[0]);
    }
  }
  if (local_b8 != (int *)0x0) {
    LOCK();
    *local_b8 = *local_b8 + -1;
    UNLOCK();
    if (*local_b8 == 0) {
      free(local_b8);
    }
  }
  if (local_98[0] != (int *)0x0) {
    LOCK();
    *local_98[0] = *local_98[0] + -1;
    UNLOCK();
    if (*local_98[0] == 0) {
      free(local_98[0]);
    }
  }
  if (local_78[0] != (int *)0x0) {
    LOCK();
    *local_78[0] = *local_78[0] + -1;
    UNLOCK();
    if (*local_78[0] == 0) {
      free(local_78[0]);
    }
  }
  return;
}

