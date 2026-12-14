// FUN_140047f00 @ 140047f00

void FUN_140047f00(longlong param_1,undefined8 param_2)

{
  int *_Memory;
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  char *local_d8;
  longlong local_d0;
  longlong local_c8;
  char *local_c0;
  int *local_b8;
  wchar_t *local_b0;
  longlong local_a8;
  int *local_98;
  wchar_t *local_90;
  longlong local_88;
  int *local_78;
  undefined8 local_70;
  undefined8 local_68;
  int *local_58;
  wchar_t *local_50;
  undefined8 local_48;
  
  _Memory = *(int **)(param_1 + 0x40);
  local_b0 = *(wchar_t **)(param_1 + 0x48);
  local_a8 = *(longlong *)(param_1 + 0x50);
  local_98 = _Memory;
  local_b8 = _Memory;
  if (_Memory == (int *)0x0) {
    if (local_a8 == 0) {
      local_a8 = 0x17;
      local_b0 = L"http://127.0.0.1:47823/";
    }
  }
  else {
    LOCK();
    *_Memory = *_Memory + 1;
    UNLOCK();
    if (local_a8 == 0) {
      local_b8 = (int *)0x0;
      local_b0 = L"http://127.0.0.1:47823/";
      local_a8 = 0x17;
      if (_Memory != (int *)0x0) {
        LOCK();
        *_Memory = *_Memory + -1;
        UNLOCK();
        local_98 = local_b8;
        if (*_Memory == 0) {
          free(_Memory);
          local_98 = local_b8;
        }
      }
    }
  }
  local_78 = (int *)0x0;
  local_58 = (int *)0x0;
  local_70 = 0;
  local_50 = L"?tab=license";
  local_68 = 0;
  local_48 = 0xc;
  if (local_98 != (int *)0x0) {
    LOCK();
    *local_98 = *local_98 + 1;
    UNLOCK();
  }
  local_90 = local_b0;
  local_88 = local_a8;
  QString::append((QString *)&local_98);
  if (local_58 != (int *)0x0) {
    LOCK();
    *local_58 = *local_58 + -1;
    UNLOCK();
    if (*local_58 == 0) {
      free(local_58);
    }
  }
  QUrl::QUrl((QUrl *)&local_58,(QString *)&local_98,0);
  cVar2 = QDesktopServices::openUrl((QUrl *)&local_58);
  QUrl::~QUrl((QUrl *)&local_58);
  if (cVar2 == '\0') {
    uVar3 = QGuiApplication::clipboard();
    QClipboard::setText(uVar3,(QString *)&local_98,0);
    lVar4 = 0;
    do {
      local_c8 = lVar4 + 1;
      lVar1 = lVar4 + 1;
      lVar4 = local_c8;
    } while ("Modern Paint could not open your default web browser.\n\nThe License purchase page is available at this address (it has been copied to your clipboard):\n\n"
             [lVar1] != '\0');
    local_c0 = 
    "Modern Paint could not open your default web browser.\n\nThe License purchase page is available at this address (it has been copied to your clipboard):\n\n"
    ;
    QString::fromUtf8((QString *)&local_78,&local_c8);
    QString::append((QString *)&local_78);
    lVar4 = 0;
    do {
      local_d0 = lVar4 + 1;
      lVar1 = lVar4 + 1;
      lVar4 = local_d0;
    } while ("\n\nYou can also enter a license key directly in the activation field below without a browser."
             [lVar1] != '\0');
    local_d8 = 
    "\n\nYou can also enter a license key directly in the activation field below without a browser."
    ;
    puVar5 = (undefined8 *)QString::append((QString *)&local_78,&local_d8);
    local_58 = (int *)*puVar5;
    *puVar5 = 0;
    local_50 = (wchar_t *)puVar5[1];
    puVar5[1] = 0;
    local_48 = puVar5[2];
    puVar5[2] = 0;
    QMessageBox::information(param_1,param_2,(QUrl *)&local_58,0x400,0);
    if (local_58 != (int *)0x0) {
      LOCK();
      *local_58 = *local_58 + -1;
      UNLOCK();
      if (*local_58 == 0) {
        free(local_58);
      }
    }
    if (local_78 != (int *)0x0) {
      LOCK();
      *local_78 = *local_78 + -1;
      UNLOCK();
      if (*local_78 == 0) {
        free(local_78);
      }
    }
  }
  else {
    lVar4 = 0;
    do {
      local_c8 = lVar4 + 1;
      lVar1 = lVar4 + 1;
      lVar4 = local_c8;
    } while ("Opening the License purchase page in your browser.\n\nThere you can review tiers and activate your license key.\nYou can also paste the key in the activation field below."
             [lVar1] != '\0');
    local_c0 = 
    "Opening the License purchase page in your browser.\n\nThere you can review tiers and activate your license key.\nYou can also paste the key in the activation field below."
    ;
    QString::fromUtf8((QUrl *)&local_58,&local_c8);
    QMessageBox::information(param_1,param_2,(QUrl *)&local_58,0x400,0);
    if (local_58 != (int *)0x0) {
      LOCK();
      *local_58 = *local_58 + -1;
      UNLOCK();
      if (*local_58 == 0) {
        free(local_58);
      }
    }
  }
  if (local_98 != (int *)0x0) {
    LOCK();
    *local_98 = *local_98 + -1;
    UNLOCK();
    if (*local_98 == 0) {
      free(local_98);
    }
  }
  if (local_b8 != (int *)0x0) {
    LOCK();
    *local_b8 = *local_b8 + -1;
    UNLOCK();
    if (*local_b8 == 0) {
      free(local_b8);
      return;
    }
  }
  return;
}

