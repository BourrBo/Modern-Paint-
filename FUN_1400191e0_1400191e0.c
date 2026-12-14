// FUN_1400191e0 @ 1400191e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1400191e0(longlong param_1)

{
  char *pcVar1;
  QString *pQVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int *piVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  QImage *pQVar16;
  undefined *local_198;
  undefined8 local_190;
  longlong local_188;
  char *local_180;
  QPainter local_178 [8];
  QFontMetricsF local_170 [8];
  QImageWriter local_168 [16];
  int *local_158 [2];
  longlong local_148;
  int *local_138 [4];
  int *local_118 [4];
  int *local_f8;
  double local_f0;
  undefined8 local_e8;
  int *local_d8;
  wchar_t *local_d0;
  undefined8 local_c8;
  
  lVar10 = 0;
  do {
    local_188 = lVar10 + 1;
    lVar6 = lVar10 + 1;
    lVar10 = local_188;
  } while ("PNG Image (*.png);;JPEG Image (*.jpg);;BMP Image (*.bmp)"[lVar6] != '\0');
  local_180 = "PNG Image (*.png);;JPEG Image (*.jpg);;BMP Image (*.bmp)";
  QString::fromUtf8((QImage *)local_118,&local_188);
  local_188 = 0;
  local_180 = "";
  QString::fromUtf8((QFontMetrics *)&local_f8,&local_188);
  lVar10 = 0;
  do {
    local_188 = lVar10 + 1;
    lVar6 = lVar10 + 1;
    lVar10 = local_188;
  } while ("Export Image"[lVar6] != '\0');
  local_180 = "Export Image";
  QString::fromUtf8((QString *)&local_d8,&local_188);
  pQVar16 = (QImage *)local_118;
  QFileDialog::getSaveFileName
            ((QString *)local_158,param_1,(QString *)&local_d8,(QFontMetrics *)&local_f8,
             (QImage *)local_118,0,0);
  if (local_d8 != (int *)0x0) {
    LOCK();
    *local_d8 = *local_d8 + -1;
    UNLOCK();
    if (*local_d8 == 0) {
      free(local_d8);
    }
  }
  if (local_f8 != (int *)0x0) {
    LOCK();
    *local_f8 = *local_f8 + -1;
    UNLOCK();
    if (*local_f8 == 0) {
      free(local_f8);
    }
  }
  if (local_118[0] != (int *)0x0) {
    LOCK();
    *local_118[0] = *local_118[0] + -1;
    UNLOCK();
    if (*local_118[0] == 0) {
      free(local_118[0]);
    }
  }
  if (local_148 == 0) goto LAB_140019640;
  lVar10 = 0;
  do {
    local_188 = lVar10 + 1;
    pcVar1 = &DAT_140059368 + lVar10;
    lVar10 = local_188;
  } while (*pcVar1 != '\0');
  local_180 = "PNG";
  QString::fromUtf8(local_138,&local_188);
  lVar10 = 0;
  do {
    local_188 = lVar10 + 1;
    pcVar1 = &DAT_14005936c + lVar10;
    lVar10 = local_188;
  } while (*pcVar1 != '\0');
  local_180 = ".jpg";
  QString::fromUtf8((QFontMetrics *)&local_f8,&local_188);
  cVar7 = QString::endsWith((QString *)local_158,(QFontMetrics *)&local_f8,1);
  if (cVar7 == '\0') {
    lVar10 = 0;
    do {
      local_188 = lVar10 + 1;
      pcVar1 = &DAT_140059371 + lVar10;
      lVar10 = local_188;
    } while (*pcVar1 != '\0');
    local_180 = ".jpeg";
    QString::fromUtf8((QString *)&local_d8,&local_188);
    cVar7 = QString::endsWith((QString *)local_158,(QString *)&local_d8,1);
    if (local_d8 != (int *)0x0) {
      LOCK();
      *local_d8 = *local_d8 + -1;
      UNLOCK();
      if (*local_d8 == 0) {
        free(local_d8);
      }
    }
    if (local_f8 != (int *)0x0) {
      LOCK();
      *local_f8 = *local_f8 + -1;
      UNLOCK();
      if (*local_f8 == 0) goto LAB_14001940d;
    }
LAB_14001941a:
    if (cVar7 != '\0') goto LAB_1400196f8;
    lVar10 = 0;
    do {
      local_188 = lVar10 + 1;
      pcVar1 = &DAT_14005937c + lVar10;
      lVar10 = local_188;
    } while (*pcVar1 != '\0');
    local_180 = ".bmp";
    QString::fromUtf8((QString *)&local_d8,&local_188);
    cVar7 = QString::endsWith((QString *)local_158,(QString *)&local_d8,1);
    if (local_d8 != (int *)0x0) {
      LOCK();
      *local_d8 = *local_d8 + -1;
      UNLOCK();
      if (*local_d8 == 0) {
        free(local_d8);
      }
    }
    if (cVar7 != '\0') {
      local_190 = 3;
      local_198 = &DAT_140059380;
      QString::assign(local_138,&local_198);
    }
  }
  else {
    if (local_f8 != (int *)0x0) {
      LOCK();
      *local_f8 = *local_f8 + -1;
      UNLOCK();
      if (*local_f8 == 0) {
LAB_14001940d:
        free(local_f8);
        goto LAB_14001941a;
      }
    }
LAB_1400196f8:
    local_190 = 4;
    local_198 = &DAT_140059376;
    QString::assign(local_138,&local_198);
  }
  FUN_14002b390((QPaintDevice *)local_118,*(longlong *)(param_1 + 0x50));
  piVar11 = (int *)FUN_14002cde0();
  if (*piVar11 == 0) {
    QPainter::QPainter(local_178,(QPaintDevice *)local_118);
    dVar12 = (double)QPainter::setRenderHint(local_178,1,1);
    QPainter::setOpacity(dVar12);
    iVar8 = QImage::width();
    iVar9 = 0xe;
    if (0x1a3 < iVar8) {
      iVar9 = iVar8 / 0x1c;
    }
    local_f8 = (int *)0x0;
    local_d0 = L"Arial";
    local_d8 = (int *)0x0;
    local_f0 = 0.0;
    local_e8 = 0;
    local_c8 = 5;
    pQVar16 = (QImage *)((ulonglong)pQVar16 & 0xffffffff00000000);
    QFont::QFont((QFont *)local_168,(QString *)&local_d8,iVar9,700,false);
    if (local_d8 != (int *)0x0) {
      LOCK();
      *local_d8 = *local_d8 + -1;
      UNLOCK();
      if (*local_d8 == 0) {
        free(local_d8);
      }
    }
    QPainter::setFont((QFont *)local_178);
    local_d8 = (int *)0xffff00000001;
    local_d0 = (wchar_t *)((ulonglong)local_d0 & 0xffff000000000000);
    QPainter::setPen((QColor *)local_178);
    local_d8 = (int *)0x0;
    local_d0 = L"Modern Paint - Free Version";
    local_c8 = 0x1b;
    QPainter::fontMetrics();
    QFontMetricsF::QFontMetricsF(local_170,(QFontMetrics *)&local_f8);
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_f8);
    dVar12 = (double)QFontMetricsF::horizontalAdvance
                               ((QString *)local_170,(int)(QString *)&local_d8);
    dVar13 = (double)QFontMetricsF::height();
    dVar13 = dVar13 * _DAT_140059c40;
    dVar12 = dVar12 * _DAT_140059c38;
    iVar8 = QImage::height();
    iVar9 = QImage::width();
    if (iVar9 <= iVar8) {
      iVar9 = iVar8;
    }
    dVar15 = (double)iVar9 * _DAT_140059c48;
    dVar4 = (double)((ulonglong)dVar15 ^ DAT_140059c50);
    for (dVar3 = dVar4; iVar9 = QImage::height(), dVar5 = dVar4, dVar3 < (double)iVar9 + dVar15;
        dVar3 = dVar3 + dVar13) {
      for (; iVar9 = QImage::width(), dVar5 < (double)iVar9 + dVar15; dVar5 = dVar5 + dVar12) {
        QPainter::save();
        local_f8 = (int *)dVar5;
        local_f0 = dVar3;
        dVar14 = (double)QPainter::translate((QPointF *)local_178);
        QPainter::rotate(dVar14);
        local_f8 = (int *)0x0;
        local_f0 = 0.0;
        QPainter::drawText((QPointF *)local_178,(QString *)&local_f8);
        QPainter::restore();
      }
    }
    QPainter::end();
    QFontMetricsF::~QFontMetricsF(local_170);
    if (local_d8 != (int *)0x0) {
      LOCK();
      *local_d8 = *local_d8 + -1;
      UNLOCK();
      if (*local_d8 == 0) {
        free(local_d8);
      }
    }
    QFont::~QFont((QFont *)local_168);
    QPainter::~QPainter(local_178);
  }
  QString::toUtf8_helper((QString *)&local_d8);
  QImageWriter::QImageWriter(local_168,(QString *)local_158,(QByteArray *)&local_d8);
  if (local_d8 != (int *)0x0) {
    LOCK();
    *local_d8 = *local_d8 + -1;
    UNLOCK();
    if (*local_d8 == 0) {
      free(local_d8);
    }
  }
  cVar7 = QImageWriter::write((QImage *)local_168);
  QImageWriter::~QImageWriter(local_168);
  QImage::~QImage((QImage *)local_118);
  if (cVar7 == '\0') {
    lVar10 = 0;
    do {
      local_188 = lVar10 + 1;
      lVar6 = lVar10 + 1;
      lVar10 = local_188;
    } while ("Failed to export image."[lVar6] != '\0');
    local_180 = "Failed to export image.";
    QString::fromUtf8((QFontMetrics *)&local_f8,&local_188);
    lVar10 = 0;
    do {
      local_188 = lVar10 + 1;
      lVar6 = lVar10 + 1;
      lVar10 = local_188;
    } while ("Error"[lVar6] != '\0');
    local_180 = "Error";
    QString::fromUtf8((QString *)&local_d8,&local_188);
    QMessageBox::warning
              (param_1,(QString *)&local_d8,(QFontMetrics *)&local_f8,0x400,
               (ulonglong)pQVar16 & 0xffffffff00000000);
    if (local_d8 != (int *)0x0) {
      LOCK();
      *local_d8 = *local_d8 + -1;
      UNLOCK();
      if (*local_d8 == 0) {
        free(local_d8);
      }
    }
    if (local_f8 != (int *)0x0) {
      LOCK();
      *local_f8 = *local_f8 + -1;
      UNLOCK();
      if (*local_f8 == 0) {
        free(local_f8);
      }
    }
  }
  else {
    pQVar2 = *(QString **)(param_1 + 0x70);
    lVar10 = 0;
    do {
      local_188 = lVar10 + 1;
      lVar6 = lVar10 + 1;
      lVar10 = local_188;
    } while ("Exported: "[lVar6] != '\0');
    local_180 = "Exported: ";
    QString::fromUtf8((QString *)&local_d8,&local_188);
    QString::append((QString *)&local_d8);
    QLabel::setText(pQVar2);
    if (local_d8 != (int *)0x0) {
      LOCK();
      *local_d8 = *local_d8 + -1;
      UNLOCK();
      if (*local_d8 == 0) {
        free(local_d8);
      }
    }
  }
  if (local_138[0] != (int *)0x0) {
    LOCK();
    *local_138[0] = *local_138[0] + -1;
    UNLOCK();
    if (*local_138[0] == 0) {
      free(local_138[0]);
    }
  }
LAB_140019640:
  if (local_158[0] != (int *)0x0) {
    LOCK();
    *local_158[0] = *local_158[0] + -1;
    UNLOCK();
    if (*local_158[0] == 0) {
      free(local_158[0]);
    }
  }
  return;
}

