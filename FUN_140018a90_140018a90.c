// FUN_140018a90 @ 140018a90

void FUN_140018a90(QObject *param_1)

{
  QString *pQVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong local_d8;
  char *local_d0;
  int *local_c8;
  undefined8 local_c0;
  longlong local_b8;
  int *local_a8;
  undefined8 local_a0;
  longlong local_98;
  int *local_88;
  wchar_t *local_80;
  undefined8 local_78;
  int *local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  FUN_1400183f0(&local_a8,param_1);
  if (local_98 != 0) {
    local_68 = (int *)0x0;
    local_80 = L"?tab=license";
    local_88 = (int *)0x0;
    local_60 = 0;
    local_58 = 0;
    local_c8 = local_a8;
    local_78 = 0xc;
    local_c0 = local_a0;
    local_b8 = local_98;
    if (local_a8 != (int *)0x0) {
      LOCK();
      *local_a8 = *local_a8 + 1;
      UNLOCK();
    }
    QString::append((QString *)&local_c8);
    if (local_88 != (int *)0x0) {
      LOCK();
      *local_88 = *local_88 + -1;
      UNLOCK();
      if (*local_88 == 0) {
        free(local_88);
      }
    }
    QUrl::QUrl((QUrl *)&local_68,(QString *)&local_c8,0);
    cVar3 = QDesktopServices::openUrl((QUrl *)&local_68);
    QUrl::~QUrl((QUrl *)&local_68);
    if (cVar3 == '\0') {
      uVar4 = QGuiApplication::clipboard();
      QClipboard::setText(uVar4,(QString *)&local_c8,0);
      lVar5 = 0;
      do {
        local_d8 = lVar5 + 1;
        lVar2 = lVar5 + 1;
        lVar5 = local_d8;
      } while ("Modern Paint could not open your default web browser.\n\nThe License purchase page is available at the address below (it has been copied to your clipboard):\n\n"
               [lVar2] != '\0');
      local_d0 = 
      "Modern Paint could not open your default web browser.\n\nThe License purchase page is available at the address below (it has been copied to your clipboard):\n\n"
      ;
      QString::fromUtf8((QString *)&local_88,&local_d8);
      QString::append((QString *)&local_88);
      lVar5 = 0;
      do {
        local_d8 = lVar5 + 1;
        lVar2 = lVar5 + 1;
        lVar5 = local_d8;
      } while ("License"[lVar2] != '\0');
      local_d0 = "License";
      QString::fromUtf8((QUrl *)&local_68,&local_d8);
      QMessageBox::information(param_1,(QUrl *)&local_68,(QString *)&local_88,0x400,0);
      if (local_68 != (int *)0x0) {
        LOCK();
        *local_68 = *local_68 + -1;
        UNLOCK();
        if (*local_68 == 0) {
          free(local_68);
        }
      }
      if (local_88 != (int *)0x0) {
        LOCK();
        *local_88 = *local_88 + -1;
        UNLOCK();
        if (*local_88 == 0) {
          free(local_88);
        }
      }
    }
    else {
      pQVar1 = *(QString **)(param_1 + 0x70);
      lVar5 = 0;
      do {
        local_d8 = lVar5 + 1;
        lVar2 = lVar5 + 1;
        lVar5 = local_d8;
      } while ("License purchase page opened in your browser"[lVar2] != '\0');
      local_d0 = "License purchase page opened in your browser";
      QString::fromUtf8((QUrl *)&local_68,&local_d8);
      QLabel::setText(pQVar1);
      if (local_68 != (int *)0x0) {
        LOCK();
        *local_68 = *local_68 + -1;
        UNLOCK();
        if (*local_68 == 0) {
          free(local_68);
        }
      }
    }
    if (local_c8 != (int *)0x0) {
      LOCK();
      *local_c8 = *local_c8 + -1;
      UNLOCK();
      if (*local_c8 == 0) {
        free(local_c8);
      }
    }
  }
  if (local_a8 != (int *)0x0) {
    LOCK();
    *local_a8 = *local_a8 + -1;
    UNLOCK();
    if (*local_a8 == 0) {
      free(local_a8);
    }
  }
  return;
}

