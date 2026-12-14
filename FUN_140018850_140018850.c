// FUN_140018850 @ 140018850

void FUN_140018850(QObject *param_1)

{
  char *pcVar1;
  QString *pQVar2;
  longlong lVar3;
  char cVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong local_a8;
  char *local_a0;
  int *local_98 [2];
  longlong local_88;
  int *local_78 [4];
  int *local_58 [5];
  
  FUN_1400183f0(local_98,param_1);
  if (local_88 != 0) {
    QUrl::QUrl((QUrl *)local_58,local_98,0);
    cVar4 = QDesktopServices::openUrl((QUrl *)local_58);
    QUrl::~QUrl((QUrl *)local_58);
    if (cVar4 == '\0') {
      uVar5 = QGuiApplication::clipboard();
      QClipboard::setText(uVar5,local_98,0);
      lVar6 = 0;
      do {
        local_a8 = lVar6 + 1;
        lVar3 = lVar6 + 1;
        lVar6 = local_a8;
      } while ("Modern Paint could not open your default web browser.\n\nThe shop is available at the address below (it has been copied to your clipboard):\n\n"
               [lVar3] != '\0');
      local_a0 = 
      "Modern Paint could not open your default web browser.\n\nThe shop is available at the address below (it has been copied to your clipboard):\n\n"
      ;
      QString::fromUtf8((QString *)local_78,&local_a8);
      QString::append((QString *)local_78);
      lVar6 = 0;
      do {
        local_a8 = lVar6 + 1;
        pcVar1 = &DAT_140058dca + lVar6;
        lVar6 = local_a8;
      } while (*pcVar1 != '\0');
      local_a0 = "Shop";
      QString::fromUtf8((QUrl *)local_58,&local_a8);
      QMessageBox::information(param_1,(QUrl *)local_58,(QString *)local_78,0x400,0);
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
      pQVar2 = *(QString **)(param_1 + 0x70);
      lVar6 = 0;
      do {
        local_a8 = lVar6 + 1;
        lVar3 = lVar6 + 1;
        lVar6 = local_a8;
      } while ("Shop opened in your browser"[lVar3] != '\0');
      local_a0 = "Shop opened in your browser";
      QString::fromUtf8((QUrl *)local_58,&local_a8);
      QLabel::setText(pQVar2);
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

