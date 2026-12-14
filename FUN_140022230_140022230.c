// FUN_140022230 @ 140022230

void FUN_140022230(longlong param_1)

{
  QString *pQVar1;
  longlong lVar2;
  int *piVar3;
  char cVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong local_98;
  char *local_90;
  QImage local_88 [32];
  int *local_68 [5];
  
  uVar5 = QGuiApplication::clipboard();
  QClipboard::image(local_88,uVar5,0);
  cVar4 = QImage::isNull();
  if ((cVar4 == '\0') && (*(longlong *)(param_1 + 0x50) != 0)) {
    lVar7 = 0;
    do {
      local_98 = lVar7 + 1;
      lVar2 = lVar7 + 1;
      lVar7 = local_98;
    } while ("Paste"[lVar2] != '\0');
    local_90 = "Paste";
    QString::fromUtf8(local_68,&local_98);
    plVar6 = (longlong *)FUN_140021df0(param_1 + 0x60,local_68);
    piVar3 = local_68[0];
    if (*plVar6 == 0) {
      if (local_68[0] == (int *)0x0) goto LAB_1400223b8;
      LOCK();
      *local_68[0] = *local_68[0] + -1;
      UNLOCK();
      lVar7 = 0;
      if (*local_68[0] != 0) goto LAB_1400223b8;
LAB_140022454:
      free(local_68[0]);
    }
    else {
      lVar7 = __dynamic_cast(*plVar6,PTR_PTR_140062b80,&PTR_PTR_operator_delete___140059be8,0);
      if (piVar3 != (int *)0x0) {
        LOCK();
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (*piVar3 == 0) goto LAB_140022454;
      }
    }
    if (lVar7 == 0) goto LAB_1400223b8;
    QImage::operator=((QImage *)(lVar7 + 0x40),local_88);
    *(undefined1 *)(lVar7 + 0x60) = 1;
    *(undefined8 *)(lVar7 + 0x58) = 0x3200000032;
    lVar7 = 0;
    do {
      local_98 = lVar7 + 1;
      lVar2 = lVar7 + 1;
      lVar7 = local_98;
    } while ("Paste"[lVar2] != '\0');
    local_90 = "Paste";
    QString::fromUtf8(local_68,&local_98);
    FUN_140015a80(param_1,(longlong)local_68);
    if (local_68[0] != (int *)0x0) {
      LOCK();
      *local_68[0] = *local_68[0] + -1;
      UNLOCK();
      if (*local_68[0] == 0) {
        free(local_68[0]);
      }
    }
    pQVar1 = *(QString **)(param_1 + 0x70);
    lVar7 = 0;
    do {
      local_98 = lVar7 + 1;
      lVar2 = lVar7 + 1;
      lVar7 = local_98;
    } while ("Click and drag to position, release to paste"[lVar2] != '\0');
    local_90 = "Click and drag to position, release to paste";
    QString::fromUtf8(local_68,&local_98);
    QLabel::setText(pQVar1);
  }
  else {
    pQVar1 = *(QString **)(param_1 + 0x70);
    lVar7 = 0;
    do {
      local_98 = lVar7 + 1;
      lVar2 = lVar7 + 1;
      lVar7 = local_98;
    } while ("No image in clipboard"[lVar2] != '\0');
    local_90 = "No image in clipboard";
    QString::fromUtf8(local_68,&local_98);
    QLabel::setText(pQVar1);
  }
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
LAB_1400223b8:
  QImage::~QImage(local_88);
  return;
}

