// FUN_140027460 @ 140027460

void FUN_140027460(longlong *param_1)

{
  longlong lVar1;
  bool bVar2;
  int *piVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong local_a8;
  char *local_a0;
  int *local_98 [2];
  longlong local_88;
  int *local_78 [4];
  int *local_58 [4];
  
  QLineEdit::text();
  QString::trimmed_helper((QString *)local_98);
  if (local_58[0] == (int *)0x0) {
LAB_1400274b2:
    if (local_88 != 0) goto LAB_1400274c0;
LAB_1400276cb:
    lVar5 = 0;
    do {
      local_a8 = lVar5 + 1;
      lVar1 = lVar5 + 1;
      lVar5 = local_a8;
    } while ("Please enter a license key."[lVar1] != '\0');
    local_a0 = "Please enter a license key.";
    QString::fromUtf8(local_78,&local_a8);
    lVar5 = 0;
    do {
      local_a8 = lVar5 + 1;
      lVar1 = lVar5 + 1;
      lVar5 = local_a8;
    } while ("Invalid Key"[lVar1] != '\0');
    local_a0 = "Invalid Key";
    QString::fromUtf8(local_58,&local_a8);
    QMessageBox::warning(param_1,local_58,local_78,0x400,0);
  }
  else {
    LOCK();
    *local_58[0] = *local_58[0] + -1;
    UNLOCK();
    if (*local_58[0] != 0) goto LAB_1400274b2;
    free(local_58[0]);
    if (local_88 == 0) goto LAB_1400276cb;
LAB_1400274c0:
    piVar3 = (int *)FUN_14002cde0();
    bVar2 = FUN_1400487d0((longlong)local_98);
    if (bVar2) {
      uVar4 = FUN_14002c990(piVar3,(QString *)local_98);
      if ((char)uVar4 != '\0') {
        lVar5 = 0;
        do {
          local_a8 = lVar5 + 1;
          lVar1 = lVar5 + 1;
          lVar5 = local_a8;
        } while ("License activated successfully!"[lVar1] != '\0');
        local_a0 = "License activated successfully!";
        QString::fromUtf8(local_78,&local_a8);
        lVar5 = 0;
        do {
          local_a8 = lVar5 + 1;
          lVar1 = lVar5 + 1;
          lVar5 = local_a8;
        } while ("Success"[lVar1] != '\0');
        local_a0 = "Success";
        QString::fromUtf8(local_58,&local_a8);
        QMessageBox::information(param_1,local_58,local_78,0x400,0);
        if (local_58[0] != (int *)0x0) {
          LOCK();
          *local_58[0] = *local_58[0] + -1;
          UNLOCK();
          if (*local_58[0] == 0) {
            free(local_58[0]);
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
        FUN_1400271a0((longlong)param_1);
        (**(code **)(*param_1 + 0x1b8))(param_1);
        goto LAB_140027593;
      }
    }
    lVar5 = 0;
    do {
      local_a8 = lVar5 + 1;
      lVar1 = lVar5 + 1;
      lVar5 = local_a8;
    } while ("The license key is invalid.\n\nPlease check the format and try again.\nValid format: PRO-XXXX-XXXX-XXXX-XXXX or ENT-XXXX-XXXX-XXXX-XXXX"
             [lVar1] != '\0');
    local_a0 = 
    "The license key is invalid.\n\nPlease check the format and try again.\nValid format: PRO-XXXX-XXXX-XXXX-XXXX or ENT-XXXX-XXXX-XXXX-XXXX"
    ;
    QString::fromUtf8(local_78,&local_a8);
    lVar5 = 0;
    do {
      local_a8 = lVar5 + 1;
      lVar1 = lVar5 + 1;
      lVar5 = local_a8;
    } while ("Invalid Key"[lVar1] != '\0');
    local_a0 = "Invalid Key";
    QString::fromUtf8(local_58,&local_a8);
    QMessageBox::warning(param_1,local_58,local_78,0x400,0);
  }
  if (local_58[0] != (int *)0x0) {
    LOCK();
    *local_58[0] = *local_58[0] + -1;
    UNLOCK();
    if (*local_58[0] == 0) {
      free(local_58[0]);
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
LAB_140027593:
  if (local_98[0] != (int *)0x0) {
    LOCK();
    *local_98[0] = *local_98[0] + -1;
    UNLOCK();
    if (*local_98[0] == 0) {
      free(local_98[0]);
    }
  }
  return;
}

