// FUN_140015700 @ 140015700

undefined8 *
FUN_140015700(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 *param_4)

{
  QChar *pQVar1;
  longlong *plVar2;
  ulonglong uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  int *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  int *local_a8;
  QChar *local_a0;
  ulonglong local_98;
  int *local_88;
  wchar_t *local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  cVar4 = QImage::isNull();
  if (cVar4 == '\0') {
    pQVar1 = (QChar *)param_4[1];
    plVar2 = *(longlong **)(*(longlong *)(param_2 + 0x50) + 0x28);
    uVar3 = param_4[2];
    if (uVar3 < 0x25) {
      local_a8 = (int *)*param_4;
      local_a0 = pQVar1;
      local_98 = uVar3;
      if (local_a8 != (int *)0x0) {
        LOCK();
        *local_a8 = *local_a8 + 1;
        UNLOCK();
      }
    }
    else {
      QString::QString((QString *)&local_a8,pQVar1,0x24);
    }
    local_68 = 0;
    local_80 = L"Shop: ";
    local_88 = (int *)0x0;
    local_60 = 0;
    local_58 = 0;
    local_78 = 6;
    puVar9 = (undefined8 *)QString::append((QString *)&local_88);
    local_c8 = (int *)*puVar9;
    *puVar9 = 0;
    local_c0 = puVar9[1];
    puVar9[1] = 0;
    local_b8 = puVar9[2];
    puVar9[2] = 0;
    puVar10 = FUN_140022e90(plVar2,&local_c8,0);
    if (local_c8 != (int *)0x0) {
      LOCK();
      *local_c8 = *local_c8 + -1;
      UNLOCK();
      if (*local_c8 == 0) {
        free(local_c8);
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
    if (local_a8 != (int *)0x0) {
      LOCK();
      *local_a8 = *local_a8 + -1;
      UNLOCK();
      if (*local_a8 == 0) {
        free(local_a8);
      }
    }
    if (puVar10 == (undefined *)0x0) {
      *param_1 = 0;
      param_1[1] = 
      L"Free version is limited to 3 layers - purchase a license to add more (Help > Purchase License)."
      ;
      param_1[2] = 0x5f;
    }
    else {
      QImage::fill((QPaintDevice *)(puVar10 + 0x18),0x13);
      local_88 = (int *)QImage::size();
      QImage::scaled((QImage *)&local_68,param_3,(QString *)&local_88,1,1);
      QPainter::QPainter((QPainter *)&local_a8,(QPaintDevice *)(puVar10 + 0x18));
      iVar5 = QImage::height();
      iVar6 = QImage::height();
      iVar7 = QImage::width();
      iVar8 = QImage::width();
      local_88 = (int *)(double)((iVar7 - iVar8) / 2);
      local_80 = (wchar_t *)(double)((iVar5 - iVar6) / 2);
      QPainter::drawImage((QPointF *)&local_a8,(QImage *)&local_88);
      QPainter::end();
      FUN_140028630(*(longlong *)(param_2 + 0x40));
      *(undefined1 *)(*(longlong *)(param_2 + 0x28) + 0x98) = 1;
      QWidget::update();
      FUN_1400207e0(param_2);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      QPainter::~QPainter((QPainter *)&local_a8);
      QImage::~QImage((QImage *)&local_68);
    }
  }
  else {
    *param_1 = 0;
    param_1[1] = L"Invalid image.";
    param_1[2] = 0xe;
  }
  return param_1;
}

