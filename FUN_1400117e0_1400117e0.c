// FUN_1400117e0 @ 1400117e0

void FUN_1400117e0(longlong param_1)

{
  QString *pQVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong lVar4;
  int **ppiVar5;
  longlong local_c8;
  char *local_c0;
  int *local_b8 [2];
  longlong local_a8;
  int *local_98 [4];
  int *local_78 [4];
  int *local_58 [4];
  
  lVar4 = 0;
  do {
    local_c8 = lVar4 + 1;
    lVar2 = lVar4 + 1;
    lVar4 = local_c8;
  } while ("PNG Image (*.png);;JPEG Image (*.jpg);;BMP Image (*.bmp)"[lVar2] != '\0');
  ppiVar5 = local_98;
  local_c0 = "PNG Image (*.png);;JPEG Image (*.jpg);;BMP Image (*.bmp)";
  QString::fromUtf8(ppiVar5,&local_c8);
  local_c8 = 0;
  local_c0 = "";
  QString::fromUtf8(local_78,&local_c8);
  lVar4 = 0;
  do {
    local_c8 = lVar4 + 1;
    lVar2 = lVar4 + 1;
    lVar4 = local_c8;
  } while ("Save Image"[lVar2] != '\0');
  local_c0 = "Save Image";
  QString::fromUtf8((QString *)local_58,&local_c8);
  QFileDialog::getSaveFileName(local_b8,param_1,(QString *)local_58,local_78,ppiVar5,0,0);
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
  if (local_98[0] != (int *)0x0) {
    LOCK();
    *local_98[0] = *local_98[0] + -1;
    UNLOCK();
    if (*local_98[0] == 0) {
      free(local_98[0]);
    }
  }
  if (local_a8 != 0) {
    uVar3 = FUN_14002b4d0(*(longlong *)(param_1 + 0x50),local_b8);
    if ((char)uVar3 == '\0') {
      lVar4 = 0;
      do {
        local_c8 = lVar4 + 1;
        lVar2 = lVar4 + 1;
        lVar4 = local_c8;
      } while ("Failed to save image."[lVar2] != '\0');
      local_c0 = "Failed to save image.";
      QString::fromUtf8(local_78,&local_c8);
      lVar4 = 0;
      do {
        local_c8 = lVar4 + 1;
        lVar2 = lVar4 + 1;
        lVar4 = local_c8;
      } while ("Error"[lVar2] != '\0');
      local_c0 = "Error";
      QString::fromUtf8((QString *)local_58,&local_c8);
      QMessageBox::warning
                (param_1,(QString *)local_58,local_78,0x400,(ulonglong)ppiVar5 & 0xffffffff00000000)
      ;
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
    }
    else {
      pQVar1 = *(QString **)(param_1 + 0x70);
      lVar4 = 0;
      do {
        local_c8 = lVar4 + 1;
        lVar2 = lVar4 + 1;
        lVar4 = local_c8;
      } while ("Saved: "[lVar2] != '\0');
      local_c0 = "Saved: ";
      QString::fromUtf8((QString *)local_58,&local_c8);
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
    }
  }
  if (local_b8[0] != (int *)0x0) {
    LOCK();
    *local_b8[0] = *local_b8[0] + -1;
    UNLOCK();
    if (*local_b8[0] == 0) {
      free(local_b8[0]);
    }
  }
  return;
}

