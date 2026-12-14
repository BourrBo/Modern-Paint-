// FUN_14003b560 @ 14003b560

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14003b560(QString *param_1,QString *param_2,QString param_3,undefined8 *param_4)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  short sVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  int *piVar16;
  double *pdVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  QColor *pQVar20;
  int iVar21;
  uint uVar22;
  longlong lVar23;
  int *piVar24;
  ulonglong uVar25;
  int iVar26;
  byte bVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  QString *in_stack_fffffffffffff2e0;
  undefined4 uVar42;
  undefined8 uVar41;
  double *local_cf0;
  code *local_ce0;
  undefined **local_cd0;
  undefined **local_cc8;
  uint local_c98;
  uint local_c94;
  QString local_c7d;
  int local_c74;
  double local_c58;
  undefined8 local_c50;
  double local_c48;
  double local_c40;
  double local_c38;
  char *local_c30;
  char *local_c28;
  undefined8 local_c20;
  char *local_c18;
  longlong local_c10;
  uint local_bfc;
  int *local_bf8;
  uint local_bf0;
  uint local_bec;
  uint local_be8;
  uint local_be4;
  undefined8 local_be0;
  QFile local_bd8 [16];
  int local_bc8;
  uint local_bc4;
  int local_bc0;
  int local_bbc;
  int *local_bb8 [4];
  int local_b98;
  undefined4 uStack_b94;
  undefined8 local_b78;
  double local_b70;
  int *local_b58;
  undefined8 local_b50;
  double local_b48;
  int *local_b38;
  undefined8 local_b30;
  double local_b28;
  double local_b20;
  undefined8 local_b18;
  double local_b10 [3];
  undefined1 local_af8 [16];
  undefined1 local_ae8 [16];
  undefined1 local_ad8 [32];
  undefined8 local_ab8;
  undefined8 local_ab0;
  ulonglong local_aa8;
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  piVar4 = (int *)*param_4;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  uVar5 = param_4[2];
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x18] = (QString)0x1;
  *(undefined8 *)(param_1 + 0x28) = 0;
  param_1[0x38] = param_3;
  *(int **)(param_1 + 0x40) = piVar4;
  uVar41 = param_4[1];
  *(undefined8 *)(param_1 + 0x50) = uVar5;
  *(undefined8 *)(param_1 + 0x48) = uVar41;
  if (piVar4 != (int *)0x0) {
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
  }
  *(undefined8 *)(param_1 + 0x58) = 0;
  QJsonArray::QJsonArray((QJsonArray *)(param_1 + 0x60));
  lVar15 = *(longlong *)(param_2 + 0x10);
  param_1[0x68] = (QString)0x0;
  if (lVar15 == 0) {
    QStandardPaths::writableLocation(&local_ab8,9);
    lVar15 = 0;
    do {
      local_c10 = lVar15 + 1;
      lVar23 = lVar15 + 1;
      lVar15 = local_c10;
    } while ("/catalog.json"[lVar23] != '\0');
    local_c18 = "/catalog.json";
    puVar14 = (undefined8 *)QString::append(&local_ab8,&local_c18);
    uVar5 = *puVar14;
    *puVar14 = 0;
    uVar41 = puVar14[1];
    puVar14[1] = 0;
    uVar6 = puVar14[2];
    puVar14[2] = 0;
    piVar4 = *(int **)param_1;
    *(undefined8 *)(param_1 + 8) = uVar41;
    *(undefined8 *)param_1 = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    if (piVar4 != (int *)0x0) {
      LOCK();
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (*piVar4 == 0) {
        free(piVar4);
      }
    }
    if (local_ab8 != (int *)0x0) {
      LOCK();
      *local_ab8 = *local_ab8 + -1;
      UNLOCK();
      if (*local_ab8 == 0) {
        free(local_ab8);
      }
    }
    QStandardPaths::writableLocation(&local_ab8,9);
    lVar15 = 0;
    do {
      local_c10 = lVar15 + 1;
      lVar23 = lVar15 + 1;
      lVar15 = local_c10;
    } while ("/shop.json"[lVar23] != '\0');
    local_c18 = "/shop.json";
    puVar14 = (undefined8 *)QString::append(&local_ab8,&local_c18);
    local_b18 = (int *)*puVar14;
    *puVar14 = 0;
    local_b10[0] = (double)puVar14[1];
    puVar14[1] = 0;
    local_b10[1] = (double)puVar14[2];
    puVar14[2] = 0;
    if (local_ab8 != (int *)0x0) {
      LOCK();
      *local_ab8 = *local_ab8 + -1;
      UNLOCK();
      if (*local_ab8 == 0) {
        free(local_ab8);
      }
    }
    cVar9 = QFile::exists((QString *)&local_b18);
    if (cVar9 != '\0') {
      QFile::remove((QString *)&local_b18);
    }
    if (local_b18 != (int *)0x0) {
      LOCK();
      *local_b18 = *local_b18 + -1;
      UNLOCK();
      if (*local_b18 == 0) {
        free(local_b18);
      }
    }
  }
  else {
    QString::operator=(param_1,param_2);
  }
  local_b18 = (int *)0x0;
  local_b10[0] = 0.0;
  local_b10[1] = 0.0;
  QDir::QDir((QDir *)&local_b58,(QString *)&local_b18);
  QFileInfo::QFileInfo((QFileInfo *)&local_b38,param_1);
  QFileInfo::absolutePath();
  QDir::mkpath((QString *)&local_b58);
  if (local_ab8 != (int *)0x0) {
    LOCK();
    *local_ab8 = *local_ab8 + -1;
    UNLOCK();
    if (*local_ab8 == 0) {
      free(local_ab8);
    }
  }
  QFileInfo::~QFileInfo((QFileInfo *)&local_b38);
  QDir::~QDir((QDir *)&local_b58);
  if (local_b18 != (int *)0x0) {
    LOCK();
    *local_b18 = *local_b18 + -1;
    UNLOCK();
    if (*local_b18 == 0) {
      free(local_b18);
    }
  }
  QFile::QFile(local_bd8,param_1);
  cVar9 = QFile::exists();
  iVar26 = (int)(QRandomGenerator *)&local_ab8;
  if (cVar9 == '\0') {
    local_c7d = param_1[0x68];
    local_ce0 = fromUtf8_exref;
  }
  else {
    cVar9 = QFile::open(local_bd8,1);
    if (cVar9 == '\0') {
      param_1[0x18] = (QString)0x0;
      local_c28 = "Cannot read shop catalog file";
      local_c20 = 0x1d;
      QString::assign(param_1 + 0x20,&local_c28);
LAB_14003e191:
      QFile::~QFile(local_bd8);
      return;
    }
    QIODevice::readAll();
    QJsonDocument::fromJson((QByteArray *)&local_b78,(QJsonParseError *)&local_ab8);
    if (local_ab8 != (int *)0x0) {
      LOCK();
      *local_ab8 = *local_ab8 + -1;
      UNLOCK();
      if (*local_ab8 == 0) {
        free(local_ab8);
      }
    }
    QJsonDocument::object();
    dVar34 = 0.0;
    do {
      local_c38 = (double)((longlong)dVar34 + 1);
      pcVar1 = &DAT_14005ae59 + (longlong)dVar34;
      dVar34 = local_c38;
    } while (*pcVar1 != '\0');
    local_c30 = "items";
    local_ce0 = fromUtf8_exref;
    QString::fromUtf8((QString *)&local_b18,&local_c38);
    QJsonObject::value((QString *)&local_ab8);
    QJsonValue::toArray();
    piVar4 = *(int **)(param_1 + 0x60);
    *(int **)(param_1 + 0x60) = local_b58;
    local_b58 = piVar4;
    QJsonArray::~QJsonArray((QJsonArray *)&local_b58);
    QJsonValue::~QJsonValue((QJsonValue *)&local_ab8);
    if (local_b18 != (int *)0x0) {
      LOCK();
      *local_b18 = *local_b18 + -1;
      UNLOCK();
      if (*local_b18 == 0) {
        free(local_b18);
      }
    }
    QJsonObject::~QJsonObject((QJsonObject *)&local_b38);
    QJsonDocument::object();
    dVar34 = 0.0;
    do {
      local_c38 = (double)((longlong)dVar34 + 1);
      lVar15 = (longlong)dVar34 + 1;
      dVar34 = local_c38;
    } while ("version"[lVar15] != '\0');
    local_c30 = "version";
    QString::fromUtf8((QString *)&local_b18,&local_c38);
    QJsonObject::value((QString *)&local_ab8);
    iVar12 = QJsonValue::toInt(iVar26);
    QJsonValue::~QJsonValue((QJsonValue *)&local_ab8);
    if (local_b18 != (int *)0x0) {
      LOCK();
      *local_b18 = *local_b18 + -1;
      UNLOCK();
      if (*local_b18 == 0) {
        free(local_b18);
      }
    }
    QJsonObject::~QJsonObject((QJsonObject *)&local_b38);
    param_1[0x68] = (QString)(iVar12 < 2);
    cVar9 = QJsonArray::isEmpty();
    QJsonDocument::~QJsonDocument((QJsonDocument *)&local_b78);
    if (cVar9 == '\0') {
      lVar15 = QJsonArray::size();
      local_c7d = param_1[0x68];
      if ((99 < lVar15) && (local_c7d == (QString)0x0)) goto LAB_14003e191;
    }
    else {
      local_c7d = param_1[0x68];
    }
  }
  local_cf0 = &local_c38;
  local_be0 = 0xc800000154;
  dVar34 = 0.0;
  do {
    local_c38 = (double)((longlong)dVar34 + 1);
    lVar15 = (longlong)dVar34 + 1;
    dVar34 = local_c38;
  } while ("ModernPaint Studio"[lVar15] != '\0');
  local_c30 = "ModernPaint Studio";
  (*local_ce0)((QString *)local_bb8);
  local_bf8 = (int *)0x0;
  for (local_b98 = 0; lVar23 = (longlong)local_b98, lVar15 = QJsonArray::size(), lVar23 < lVar15;
      local_b98 = local_b98 + 1) {
    QJsonArray::operator[]((longlong)&local_b58);
    QJsonValueRef::toObject();
    dVar34 = 0.0;
    do {
      local_c38 = (double)((longlong)dVar34 + 1);
      lVar15 = (longlong)dVar34 + 1;
      dVar34 = local_c38;
    } while ("title"[lVar15] != '\0');
    local_c30 = "title";
    (*local_ce0)((QFileInfo *)&local_b38,local_cf0);
    QJsonObject::value((QString *)&local_b18);
    QJsonValue::toString();
    FUN_140039980((longlong *)&local_bf8,&local_ab8,&local_b98);
    if (local_ab8 != (int *)0x0) {
      LOCK();
      *local_ab8 = *local_ab8 + -1;
      UNLOCK();
      if (*local_ab8 == 0) {
        free(local_ab8);
      }
    }
    QJsonValue::~QJsonValue((QJsonValue *)&local_b18);
    if (local_b38 != (int *)0x0) {
      LOCK();
      *local_b38 = *local_b38 + -1;
      UNLOCK();
      if (*local_b38 == 0) {
        free(local_b38);
      }
    }
    QJsonObject::~QJsonObject((QJsonObject *)&local_b78);
  }
  local_c98 = 0;
  local_cc8 = &PTR_s_texture_14005b828;
  uVar3 = 0;
  local_c30 = "Moonrock Noise";
  local_c94 = 0;
LAB_14003baf0:
  local_c38 = 0.0;
  if (local_c30 != (char *)0x0) {
    cVar9 = *local_c30;
    while (cVar9 != '\0') {
      local_c38 = (double)((longlong)local_c38 + 1);
      cVar9 = local_c30[(longlong)local_c38];
    }
  }
  (*local_ce0)(&local_b98,local_cf0);
  uVar42 = (undefined4)((ulonglong)in_stack_fffffffffffff2e0 >> 0x20);
  uVar13 = *(uint *)((longlong)local_cc8 + 0xc);
  iVar12 = (int)(QString *)&local_b18;
  iVar30 = (int)(QDir *)&local_b58;
  iVar29 = (int)(QFileInfo *)&local_b38;
  switch(uVar13) {
  case 0:
    local_bf0 = uVar3 + 0x65;
    QRandomGenerator::QRandomGenerator((QRandomGenerator *)&local_ab8,&local_bf0,&local_bec);
    QImage::QImage((QImage *)&local_b58);
    uVar28 = uVar13;
    if (0 < (int)local_be0._4_4_) {
      do {
        uVar22 = uVar13;
        if (0 < (int)(uint)local_be0) {
          do {
            QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
            uVar10 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
            uVar11 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
            QColor::fromHsv(iVar29,local_c98 % 0x168,(int)((ulonglong)uVar11 * 0x3c >> 0x20) + 0x5a,
                            (int)((ulonglong)uVar10 * 0x78 >> 0x20) + 0x78);
            QColor::darker(iVar12);
            QImage::setPixelColor(iVar30,uVar22,(QColor *)(ulonglong)uVar28);
            uVar22 = uVar22 + 1;
          } while ((int)uVar22 < (int)(uint)local_be0);
        }
        uVar28 = uVar28 + 1;
      } while ((int)uVar28 < (int)local_be0._4_4_);
    }
    break;
  case 1:
    local_be8 = uVar3 + 0xc9;
    QRandomGenerator::QRandomGenerator((QRandomGenerator *)&local_ab8,&local_be8,&local_be4);
    QImage::QImage((QImage *)&local_b58,&local_be0);
    dVar34 = DAT_14005c268;
    pQVar20 = (QColor *)0x0;
    if (0 < (int)local_be0._4_4_) {
      do {
        if (0 < (int)(uint)local_be0) {
          iVar29 = 0;
          dVar39 = FUN_14004de50((double)(int)pQVar20 / dVar34);
          dVar38 = DAT_14005c280;
          dVar37 = DAT_14005c278;
          dVar39 = DAT_14005c270 * dVar39;
          do {
            dVar40 = FUN_14004de50((double)iVar29 / dVar37 + dVar39);
            uVar13 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
            iVar21 = (int)(dVar40 * dVar38) + 0x6e + (int)((ulonglong)uVar13 * 3 >> 0x1d);
            if (iVar21 < 0x3c) {
              iVar21 = 0x3c;
            }
            iVar31 = 0xdc;
            if (iVar21 < 0xdd) {
              iVar31 = iVar21;
            }
            QColor::fromHsv(iVar12,(uVar3 * 0x25) % 0x168,0x8c,iVar31);
            QImage::setPixelColor(iVar30,iVar29,pQVar20);
            iVar29 = iVar29 + 1;
          } while (iVar29 < (int)(uint)local_be0);
        }
        uVar13 = (int)pQVar20 + 1;
        pQVar20 = (QColor *)(ulonglong)uVar13;
      } while ((int)uVar13 < (int)local_be0._4_4_);
    }
    break;
  case 2:
    QImage::QImage((QImage *)&local_b58,&local_be0);
    dVar34 = DAT_14005c298;
    uVar13 = 0;
    dVar37 = (double)(uVar3 % 5) * _DAT_14005c288 + _DAT_14005c290;
    if (0 < (int)local_be0._4_4_) {
      do {
        if (0 < (int)(uint)local_be0) {
          iVar12 = 0;
          dVar33 = FUN_14004dd00(((double)(int)uVar13 / DAT_14005c208) * dVar37);
          dVar40 = DAT_14005c2a0;
          dVar39 = DAT_14005c220;
          dVar38 = DAT_14005c1e8;
          do {
            dVar36 = FUN_14004de50(((double)iVar12 / dVar38) * dVar37 +
                                   ((double)(int)uVar13 / dVar34) * dVar37);
            iVar29 = (int)(((dVar36 + dVar33) * dVar39 + dVar39) * dVar40) + 0x78;
            if (iVar29 < 0x28) {
              iVar29 = 0x28;
            }
            iVar21 = 0xff;
            if (iVar29 < 0x100) {
              iVar21 = iVar29;
            }
            QColor::fromHsv(iVar26,(uVar3 * 0x1d) % 0x168,0xa0,iVar21);
            QImage::setPixelColor(iVar30,iVar12,(QColor *)(ulonglong)uVar13);
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)(uint)local_be0);
        }
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)local_be0._4_4_);
    }
    break;
  case 3:
    QImage::QImage((QImage *)&local_b58,&local_be0,4);
    local_b18 = (int *)CONCAT44(local_b18._4_4_,uVar3 + 0x259);
    QRandomGenerator::QRandomGenerator
              ((QRandomGenerator *)&local_ab8,(uint *)&local_b18,(uint *)((longlong)&local_b18 + 4))
    ;
    dVar34 = DAT_14005c2a8;
    pQVar20 = (QColor *)0x0;
    if (0 < (int)local_be0._4_4_) {
      do {
        if (0 < (int)(uint)local_be0) {
          iVar29 = 0;
          dVar38 = FUN_14004dd00((double)(int)pQVar20 / dVar34);
          dVar37 = DAT_14005c208;
          dVar39 = 0.0;
          while( true ) {
            uVar13 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
            iVar21 = (uVar13 >> 0x1d) + (int)(dVar39 * dVar38 * dVar37) + 0x48;
            if (iVar21 < 0x32) {
              iVar21 = 0x32;
            }
            iVar31 = 0xa0;
            if (iVar21 < 0xa1) {
              iVar31 = iVar21;
            }
            QColor::fromHsv(iVar12,(uVar3 * 0x11) % 0x3c,0xa0,iVar31);
            QImage::setPixelColor(iVar30,iVar29,pQVar20);
            iVar29 = iVar29 + 1;
            if ((int)(uint)local_be0 <= iVar29) break;
            dVar39 = FUN_14004de50((double)iVar29 / dVar34);
          }
        }
        uVar13 = (int)pQVar20 + 1;
        pQVar20 = (QColor *)(ulonglong)uVar13;
      } while ((int)uVar13 < (int)local_be0._4_4_);
    }
    break;
  case 4:
    FUN_1400383f0((QImage *)&local_b58,(uint *)&local_be0,uVar3);
    break;
  case 5:
    FUN_140039210((QImage *)&local_b58,(int *)&local_be0,uVar3);
    break;
  case 6:
    QImage::QImage((QImage *)&local_b58,&local_be0,4);
    QColor::fromHsv(iVar26,local_c94 % 0x168,0x78,0x5a);
    QImage::fill((QColor *)&local_b58);
    QPainter::QPainter((QPainter *)&local_b18,(QPaintDevice *)&local_b58);
    iVar30 = (uVar3 % 5) * 6;
    iVar12 = iVar30 + 0x1a;
    if (0 < (int)local_be0._4_4_) {
      bVar2 = 0;
      iVar29 = iVar12;
      do {
        iVar21 = 0;
        bVar27 = bVar2;
        if (0 < (int)(uint)local_be0) {
          do {
            while (!(bool)(bVar27 & 1)) {
              QColor::fromHsv(iVar26,(local_c94 + 0xb4) % 0x168,0xb4,0xa0);
              local_bc0 = iVar30 + 0x19 + iVar21;
              local_bc8 = iVar21;
              local_bc4 = iVar29 - iVar12;
              local_bbc = iVar29 + -1;
              QPainter::fillRect((QRect *)&local_b18,(QColor *)&local_bc8);
              iVar21 = iVar21 + iVar12;
              bVar27 = bVar27 ^ 1;
              if ((int)(uint)local_be0 <= iVar21) goto LAB_14003cd3d;
            }
            iVar21 = iVar21 + iVar12;
            bVar27 = bVar27 ^ 1;
          } while (iVar21 < (int)(uint)local_be0);
        }
LAB_14003cd3d:
        bVar2 = bVar2 + 1;
        bVar7 = iVar29 < (int)local_be0._4_4_;
        iVar29 = iVar12 + iVar29;
      } while (bVar7);
    }
    QPainter::~QPainter((QPainter *)&local_b18);
    break;
  case 7:
    QImage::QImage((QImage *)&local_b58,&local_be0,4);
    uVar18 = (ulonglong)local_ab0 >> 0x20;
    sVar8 = ((ushort)uVar3 & 3) * 5;
    local_ab8 = (int *)CONCAT26((sVar8 + 0xec) * 0x101,0xffff00000001);
    local_ab0._0_4_ = CONCAT22((sVar8 + 0xe0) * 0x101,(sVar8 + 0xe7) * 0x101);
    local_ab0 = (double *)(CONCAT44((int)uVar18,(undefined4)local_ab0) & 0xffff0000ffffffff);
    QImage::fill((QColor *)&local_b58);
    QPainter::QPainter((QPainter *)&local_bc8,(QPaintDevice *)&local_b58);
    QPainter::setRenderHint((QPainter *)&local_bc8,1,1);
    local_b78 = (int *)CONCAT44(local_b78._4_4_,uVar3 + 0x191);
    QRandomGenerator::QRandomGenerator
              ((QRandomGenerator *)&local_ab8,(uint *)&local_b78,(uint *)((longlong)&local_b78 + 4))
    ;
    uVar13 = (uVar3 * 0x2b) % 0x168;
    QColor::fromHsv(iVar12,uVar13,0xb4,0xdc);
    QColor::fromHsv((int)(local_b10 + 1),(uVar13 + 0x50) % 0x168,0xaa,0xdc);
    QColor::fromHsv((int)local_af8,(uVar13 + 0xa0) % 0x168,0xa0,0xdc);
    QColor::fromHsv((int)local_ae8,(uVar13 + 0xf0) % 0x168,0x96,0xdc);
    QColor::fromHsv((int)local_ad8,(uVar13 + 0x140) % 0x168,0x8c,0xdc);
    iVar12 = 0x1c;
    do {
      uVar13 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
      uVar18 = (ulonglong)uVar13 * 5 >> 0x20;
      local_b78 = (int *)(&local_b18)[uVar18 * 2];
      local_b70 = local_b10[uVar18 * 2];
      QBrush::QBrush((QBrush *)&local_b38,&local_b78,1);
      QPainter::setBrush((QBrush *)&local_bc8);
      QBrush::~QBrush((QBrush *)&local_b38);
      QPainter::setPen((QPainter *)&local_bc8);
      uVar13 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
      dVar34 = (double)((int)((ulonglong)uVar13 * 0x16 >> 0x20) + 10);
      uVar13 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
      uVar18 = local_be0 >> 0x20;
      dVar37 = (double)((int)((ulonglong)uVar13 * 0x16 >> 0x20) + 10);
      uVar13 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
      uVar19 = local_be0 & 0xffffffff;
      uVar28 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
      local_b30 = (double)(int)(uVar13 * uVar18 >> 0x20) - dVar34;
      local_b20 = dVar34 + dVar34;
      local_b38 = (int *)((double)(int)(uVar28 * uVar19 >> 0x20) - dVar37);
      local_b28 = dVar37 + dVar37;
      QPainter::drawEllipse((QRectF *)&local_bc8);
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    QPainter::~QPainter((QPainter *)&local_bc8);
    break;
  case 8:
    QImage::QImage((QImage *)&local_b58,&local_be0,4);
    local_ab8 = (int *)0x606ffff00000001;
    local_ab0 = (double *)CONCAT26(local_ab0._6_2_,0xe0e0404);
    QImage::fill((QColor *)&local_b58);
    QPainter::QPainter((QPainter *)&local_bf0,(QPaintDevice *)&local_b58);
    local_bfc = uVar3 + 0x1f5;
    QRandomGenerator::QRandomGenerator((QRandomGenerator *)&local_ab8,&local_bfc,(uint *)&local_bf8)
    ;
    iVar21 = 0xf0;
    uVar13 = (uVar3 * 0x33) % 0x168;
    do {
      uVar19 = local_be0 & 0xffffffff;
      uVar28 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
      uVar18 = local_be0 >> 0x20;
      uVar22 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
      uVar10 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
      QColor::fromHsv(iVar12,uVar13,0x3c,(int)((ulonglong)uVar10 * 0x87 >> 0x20) + 0x78);
      QImage::setPixelColor
                (iVar30,(int)(uVar28 * uVar19 >> 0x20),(QColor *)(uVar22 * uVar18 >> 0x20));
      uVar42 = (undefined4)((ulonglong)in_stack_fffffffffffff2e0 >> 0x20);
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
    local_b30 = (double)((int)local_be0._4_4_ / 2);
    local_b38 = (int *)(double)((int)(uint)local_be0 / 2);
    QRadialGradient::QRadialGradient
              ((QRadialGradient *)&local_b18,(QPointF *)&local_b38,DAT_14005c1c8);
    uVar28 = (uVar13 + 0x3c) % 0x168;
    pQVar20 = (QColor *)(ulonglong)uVar28;
    dVar34 = (double)QColor::fromHsv(iVar29,uVar28,0x78,0xdc);
    QGradient::setColorAt(dVar34,pQVar20);
    pQVar20 = (QColor *)(ulonglong)uVar13;
    dVar34 = (double)QColor::fromHsv((int)&local_bc8,uVar13,0x78,0xdc);
    dVar37 = DAT_14005c190;
    QGradient::setColorAt(dVar34,pQVar20);
    QBrush::QBrush((QBrush *)&local_b78,(QGradient *)&local_b18);
    QImage::rect();
    QPainter::fillRect((QRect *)&local_bf0,(QBrush *)&local_b38);
    QBrush::~QBrush((QBrush *)&local_b78);
    uVar18 = (ulonglong)local_b30 >> 0x20;
    local_b38 = (int *)0xffffffff00000001;
    local_b30 = (double)CONCAT44((uint)uVar18 & 0xffff0000,0xb4b4dcdc);
    QBrush::QBrush((QBrush *)&local_be8,(QFileInfo *)&local_b38);
    in_stack_fffffffffffff2e0 = (QString *)CONCAT44(uVar42,0x40);
    QPen::QPen((QPen *)&local_b78,(QBrush *)&local_be8,DAT_14005c180,1,0x10,
               in_stack_fffffffffffff2e0);
    QPainter::setPen((QPen *)&local_bf0);
    QPen::~QPen((QPen *)&local_b78);
    QBrush::~QBrush((QBrush *)&local_be8);
    QPainterPath::QPainterPath((QPainterPath *)&local_be8);
    dVar38 = (double)(int)(uint)local_be0 * DAT_14005c220;
    dVar39 = (double)(int)local_be0._4_4_ * DAT_14005c220;
    dVar34 = dVar37;
    if ((uVar3 & 1) == 0) {
      dVar34 = DAT_14005c240;
    }
    local_b38 = (int *)dVar38;
    local_b30 = dVar39;
    QPainterPath::moveTo((QPointF *)&local_be8);
    dVar33 = DAT_14005c2b0;
    dVar40 = DAT_14005c1a0;
    iVar12 = 0x7e;
    dVar32 = 0.0;
    dVar36 = 0.0;
    while( true ) {
      local_b70 = dVar36 * dVar32 * dVar33 + dVar39;
      local_b78 = (int *)(dVar37 * dVar32 * dVar33 * dVar34 + dVar38);
      QPainterPath::lineTo((QPointF *)&local_be8);
      iVar12 = iVar12 + -1;
      dVar32 = dVar32 + dVar40;
      if (iVar12 == 0) break;
      FUN_1400528e0(dVar32,&local_c40,&local_c48);
      dVar37 = local_c48;
      dVar36 = local_c40;
    }
    QPainter::drawPath((QPainterPath *)&local_bf0);
    QPainterPath::~QPainterPath((QPainterPath *)&local_be8);
    QRadialGradient::~QRadialGradient((QRadialGradient *)&local_b18);
    QPainter::~QPainter((QPainter *)&local_bf0);
    break;
  case 9:
    QImage::QImage((QImage *)&local_b58,&local_be0,4);
    uVar13 = (uVar3 * 0x29) % 0x168;
    QColor::fromHsv(iVar26,uVar13,0xa0,0x28);
    QImage::fill((QColor *)&local_b58);
    QPainter::QPainter((QPainter *)&local_b78,(QPaintDevice *)&local_b58);
    QPainter::setRenderHint((QPainter *)&local_b78,1,1);
    QColor::fromHsv(iVar26,(uVar13 + 0x78) % 0x168,0xdc,0xdc);
    QBrush::QBrush((QBrush *)&local_b38,(QRandomGenerator *)&local_ab8);
    in_stack_fffffffffffff2e0 = (QString *)CONCAT44(uVar42,0x40);
    QPen::QPen((QPen *)&local_b18,(QFileInfo *)&local_b38,DAT_14005c180,1,0x10,
               in_stack_fffffffffffff2e0);
    QPainter::setPen((QPen *)&local_b78);
    QPen::~QPen((QPen *)&local_b18);
    QBrush::~QBrush((QBrush *)&local_b38);
    QPainter::setBrush((QPainter *)&local_b78);
    dVar39 = DAT_14005c260;
    dVar38 = DAT_14005c258;
    dVar37 = DAT_14005c250;
    dVar34 = DAT_14005c1e8;
    iVar12 = 0;
LAB_14003c370:
    uVar13 = 0;
    dVar36 = (double)iVar12 * dVar34 * _DAT_14005c2d0 * _DAT_14005c2d8;
    dVar33 = 0.0;
    dVar40 = dVar37;
LAB_14003c3a0:
    uVar18 = 0;
    local_ab8 = (int *)0x0;
    iVar30 = 0;
    local_ab0 = (double *)0x0;
    local_aa8 = 0;
    dVar32 = dVar39;
    dVar35 = dVar38;
    do {
      dVar32 = dVar32 * dVar34 + dVar33 + dVar36 + dVar37;
      dVar35 = dVar35 * dVar34 + dVar40;
      if (local_ab8 == (int *)0x0) {
        if (uVar18 == 0) {
LAB_14003c433:
          FUN_140047b80((longlong *)&local_ab8,0,1);
          pdVar17 = local_ab0 + uVar18 * 2;
        }
        else {
LAB_14003d5b9:
          if (local_ab8 == (int *)0x0) goto LAB_14003c433;
          iVar29 = *local_ab8;
joined_r0x00014003d5c7:
          if (1 < iVar29) goto LAB_14003c433;
          if (local_ab8 == (int *)0x0) {
LAB_14003d8d0:
            iVar29 = 0;
LAB_14003d631:
            FUN_140047b80((longlong *)&local_ab8,iVar29,1);
            pdVar17 = local_ab0;
LAB_14003d658:
            local_ab0 = pdVar17;
            pdVar17 = local_ab0 + uVar18 * 2;
            if (iVar29 != 0) goto LAB_14003d676;
          }
          else {
            lVar23 = (longlong)local_ab0 - ((longlong)local_ab8 + 0x1fU & 0xfffffffffffffff0);
            lVar15 = lVar23 >> 4;
            if (*(longlong *)(local_ab8 + 2) - lVar15 <= (longlong)local_aa8) {
              if (lVar23 < 1) goto LAB_14003d8d0;
              iVar29 = 0;
              if (*(longlong *)(local_ab8 + 2) * 2 <= (longlong)(local_aa8 * 3)) goto LAB_14003d631;
              lVar23 = 0;
LAB_14003da94:
              pdVar17 = local_ab0 + (lVar23 - lVar15) * 2;
              if (((local_aa8 != 0) && (pdVar17 != local_ab0)) &&
                 ((local_ab0 != (double *)0x0 && (pdVar17 != (double *)0x0)))) {
                pdVar17 = memmove(pdVar17,local_ab0,local_aa8 << 4);
              }
              goto LAB_14003d658;
            }
            pdVar17 = local_ab0 + uVar18 * 2;
          }
        }
        if ((longlong)uVar18 < (longlong)local_aa8) {
          memmove(pdVar17 + 2,pdVar17,(local_aa8 - uVar18) * 0x10);
        }
LAB_14003c46e:
        local_aa8 = local_aa8 + 1;
        *pdVar17 = dVar35;
        pdVar17[1] = dVar32;
        if (local_ab8 != (int *)0x0) goto LAB_14003d536;
LAB_14003c48e:
        FUN_140047b80((longlong *)&local_ab8,0,0);
        uVar18 = local_aa8;
      }
      else {
        if (1 < *local_ab8) {
          if (local_aa8 == 0) {
LAB_14003c420:
            if (local_ab8 != (int *)0x0) {
LAB_14003c428:
              iVar29 = *local_ab8;
              goto joined_r0x00014003d5c7;
            }
            goto LAB_14003c433;
          }
          if (uVar18 != 0) goto LAB_14003d5b9;
          if (local_ab8 == (int *)0x0) goto LAB_14003d6ac;
LAB_14003d6a1:
          if (1 < *local_ab8) goto LAB_14003d6ac;
          if (local_ab8 == (int *)0x0) {
LAB_14003dad8:
            iVar29 = 1;
            goto LAB_14003d631;
          }
          lVar15 = (longlong)local_ab0 - ((longlong)local_ab8 + 0x1fU & 0xfffffffffffffff0);
          pdVar17 = local_ab0;
          if (lVar15 < 1) {
            lVar23 = *(longlong *)(local_ab8 + 2);
            lVar15 = lVar15 >> 4;
            if ((longlong)local_aa8 < lVar23 - lVar15) {
              if (lVar23 <= (longlong)(local_aa8 * 3)) goto LAB_14003d6ac;
              iVar29 = 1;
              lVar23 = (longlong)((lVar23 - local_aa8) + -1) / 2;
              if (lVar23 < 0) {
                lVar23 = 0;
              }
              lVar23 = lVar23 + 1;
              goto LAB_14003da94;
            }
            goto LAB_14003dad8;
          }
LAB_14003d676:
          local_ab0 = local_ab0 + -2;
          pdVar17 = pdVar17 + -2;
          goto LAB_14003c46e;
        }
        if (local_aa8 != uVar18) {
          if (uVar18 != 0) {
            if (local_aa8 != 0) goto LAB_14003d5b9;
            goto LAB_14003c420;
          }
          if (local_ab8 != (int *)0x0) {
            if (local_ab0 == (double *)((longlong)local_ab8 + 0x1fU & 0xfffffffffffffff0)) {
              if (local_aa8 != 0) goto LAB_14003d6a1;
              goto LAB_14003c428;
            }
LAB_14003d512:
            local_ab0[-2] = dVar35;
            local_ab0[-1] = dVar32;
            uVar18 = local_aa8;
            local_ab0 = local_ab0 + -2;
            goto LAB_14003d52e;
          }
LAB_14003d7a0:
          if (local_aa8 == 0) goto LAB_14003c433;
LAB_14003d6ac:
          FUN_140047b80((longlong *)&local_ab8,1,1);
          pdVar17 = local_ab0;
          goto LAB_14003d676;
        }
        if (local_ab8 == (int *)0x0) {
          if (uVar18 != 0) goto LAB_14003c433;
          goto LAB_14003d7a0;
        }
        pdVar17 = (double *)((longlong)local_ab8 + 0x1fU & 0xfffffffffffffff0);
        if (*(longlong *)(local_ab8 + 2) - ((longlong)local_ab0 - (longlong)pdVar17 >> 4) == uVar18)
        {
          if ((uVar18 == 0) && (local_ab0 != pdVar17)) goto LAB_14003d512;
          goto LAB_14003c428;
        }
        local_ab0[uVar18 * 2] = dVar35;
        (local_ab0 + uVar18 * 2)[1] = dVar32;
LAB_14003d52e:
        local_aa8 = uVar18 + 1;
LAB_14003d536:
        uVar18 = local_aa8;
        if (1 < *local_ab8) goto LAB_14003c48e;
      }
      local_aa8 = uVar18;
      if (iVar30 == 5) goto LAB_14003c4af;
      iVar30 = iVar30 + 1;
      FUN_1400528e0((double)iVar30 * _DAT_14005c2c0 + _DAT_14005c2c8,&local_c40,&local_c48);
      dVar32 = local_c40;
      dVar35 = local_c48;
    } while( true );
  case 10:
    QImage::QImage((QImage *)&local_b58,&local_be0,4);
    uVar13 = (local_c98 + 0x8c) % 0x168;
    QColor::fromHsv(iVar26,local_c98 % 0x168,0xb4,0x1e);
    QImage::fill((QColor *)&local_b58);
    QPainter::QPainter((QPainter *)&local_be8,(QPaintDevice *)&local_b58);
    QPainter::setRenderHint((QPainter *)&local_be8,1,1);
    local_bc8 = uVar3 + 0x12d;
    QRandomGenerator::QRandomGenerator((QRandomGenerator *)&local_ab8,(uint *)&local_bc8,&local_bc4)
    ;
    QColor::fromHsv(iVar12,uVar13,0xe6,0xdc);
    QBrush::QBrush((QBrush *)&local_b78,(QString *)&local_b18,1);
    uVar5 = DAT_14005c180;
    in_stack_fffffffffffff2e0 = (QString *)CONCAT44(uVar42,0x40);
    QPen::QPen((QPen *)&local_b38,(QBrush *)&local_b78,DAT_14005c180,1,0x10,
               in_stack_fffffffffffff2e0);
    QPainter::setPen((QPen *)&local_be8);
    QPen::~QPen((QPen *)&local_b38);
    QBrush::~QBrush((QBrush *)&local_b78);
    local_c74 = 0x1a;
    do {
      uVar18 = local_be0 & 0xffffffff;
      uVar28 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
      QPainterPath::QPainterPath((QPainterPath *)&local_bc8);
      local_b30 = 0.0;
      iVar30 = (int)(uVar18 * uVar28 >> 0x20);
      local_b38 = (int *)(double)iVar30;
      QPainterPath::moveTo((QPointF *)&local_bc8);
      uVar42 = (undefined4)((ulonglong)in_stack_fffffffffffff2e0 >> 0x20);
      iVar29 = 0;
      if (0 < (int)local_be0._4_4_) {
        do {
          uVar28 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
          iVar30 = iVar30 + -0x14 + (int)((ulonglong)uVar28 * 0x29 >> 0x20);
          uVar28 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
          local_b78 = (int *)(double)iVar30;
          iVar29 = iVar29 + 6 + (int)((ulonglong)uVar28 * 0x1c >> 0x20);
          local_b70 = (double)iVar29;
          QPainterPath::lineTo((QPointF *)&local_bc8);
          uVar42 = (undefined4)((ulonglong)in_stack_fffffffffffff2e0 >> 0x20);
        } while (iVar29 < (int)local_be0._4_4_);
      }
      QPainter::drawPath((QPainterPath *)&local_be8);
      QColor::fromHsv(iVar12,(uVar13 + 0x3c) % 0x168,200,0xdc);
      QBrush::QBrush((QBrush *)&local_b78,(QString *)&local_b18,1);
      uVar41 = CONCAT44(uVar42,0x40);
      QPen::QPen((QPen *)&local_b38,(QBrush *)&local_b78,DAT_14005c190,1,0x10,uVar41);
      uVar42 = (undefined4)((ulonglong)uVar41 >> 0x20);
      QPainter::setPen((QPen *)&local_be8);
      QPen::~QPen((QPen *)&local_b38);
      QBrush::~QBrush((QBrush *)&local_b78);
      local_b18 = (int *)((double)iVar30 - DAT_14005c2e0);
      local_b10[0] = (double)(iVar29 + -0xc) - DAT_14005c2e0;
      local_b10[1] = DAT_14005c200;
      local_b10[2] = DAT_14005c200;
      QPainter::drawEllipse((QRectF *)&local_be8);
      QColor::fromHsv(iVar12,uVar13,0xe6,0xdc);
      QBrush::QBrush((QBrush *)&local_b78,(QString *)&local_b18,1);
      in_stack_fffffffffffff2e0 = (QString *)CONCAT44(uVar42,0x40);
      QPen::QPen((QPen *)&local_b38,(QBrush *)&local_b78,uVar5,1,0x10,in_stack_fffffffffffff2e0);
      QPainter::setPen((QPen *)&local_be8);
      QPen::~QPen((QPen *)&local_b38);
      QBrush::~QBrush((QBrush *)&local_b78);
      QPainterPath::~QPainterPath((QPainterPath *)&local_bc8);
      local_c74 = local_c74 + -1;
    } while (local_c74 != 0);
    QPainter::~QPainter((QPainter *)&local_be8);
    break;
  case 0xb:
    FUN_1400388b0((QPaintDevice *)&local_b58,(int *)&local_be0,uVar3);
    break;
  case 0xc:
    FUN_140038b70((QImage *)&local_b58,&local_be0,uVar3);
    break;
  default:
    QImage::QImage((QImage *)&local_b58,&local_be0,4);
    local_b18 = (int *)CONCAT44(local_b18._4_4_,uVar3 + 0x321);
    QRandomGenerator::QRandomGenerator
              ((QRandomGenerator *)&local_ab8,(uint *)&local_b18,(uint *)((longlong)&local_b18 + 4))
    ;
    uVar18 = (ulonglong)local_be0._4_4_;
    pQVar20 = (QColor *)0x0;
    uVar13 = (uVar3 * 0x1f) % 0x168;
    if (0 < (int)local_be0._4_4_) {
      do {
        if (0 < (int)(uint)local_be0) {
          uVar28 = 0;
          iVar21 = 0;
          do {
            QColor::fromHsv(iVar29,uVar13,0x96,uVar28 % 0x78 + 0x78);
            if (((((ulonglong)pQVar20 / 0xe & 1) != 0) &&
                ((uint)(iVar21 * -0x55555555) < 0x55555556)) &&
               (uVar18 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0),
               (uVar18 & 0xc0000000) == 0)) {
              QColor::lighter(iVar12);
              local_b38 = local_b18;
              local_b30._0_6_ = SUB86(local_b10[0],0);
            }
            QImage::setPixelColor(iVar30,iVar21,pQVar20);
            iVar21 = iVar21 + 1;
            uVar28 = uVar28 + (int)pQVar20;
          } while (iVar21 < (int)(uint)local_be0);
          uVar18 = local_be0 >> 0x20;
        }
        uVar28 = (int)pQVar20 + 1;
        pQVar20 = (QColor *)(ulonglong)uVar28;
      } while ((int)uVar28 < (int)uVar18);
    }
    uVar28 = QRandomGenerator::_fillRange((QRandomGenerator *)&local_ab8,0);
    uVar19 = uVar28 * uVar18 >> 0x20;
    if (0 < (int)(uint)local_be0) {
      iVar29 = 0;
      uVar25 = uVar19;
      do {
        do {
          QColor::fromHsv(iVar12,(uVar13 + 300) % 0x168,0xff,0xff);
          QImage::setPixelColor
                    (iVar30,iVar29,
                     (QColor *)((longlong)(int)uVar25 % (longlong)(int)local_be0._4_4_ & 0xffffffff)
                    );
          uVar22 = (int)uVar25 + 1;
          uVar25 = (ulonglong)uVar22;
        } while ((int)(uVar28 * uVar18 >> 0x20) + 8U != uVar22);
        iVar29 = iVar29 + 1;
        uVar25 = uVar19;
      } while (iVar29 < (int)(uint)local_be0);
    }
  }
  goto LAB_14003bb78;
LAB_14003c4af:
  QPainter::drawPolygon((QPainter *)&local_b78,local_ab0,uVar18 & 0xffffffff,0);
  if (local_ab8 != (int *)0x0) {
    LOCK();
    *local_ab8 = *local_ab8 + -1;
    UNLOCK();
    if (*local_ab8 == 0) {
      free(local_ab8);
    }
  }
  uVar13 = uVar13 + 1;
  if (uVar13 == 0xb) goto code_r0x00014003c4f4;
  dVar33 = DAT_14005c248;
  if ((uVar13 & 1) == 0) {
    dVar33 = 0.0;
  }
  dVar40 = (double)(int)uVar13 * dVar34 * _DAT_14005c2b8 + dVar37;
  goto LAB_14003c3a0;
code_r0x00014003c4f4:
  iVar12 = iVar12 + 1;
  if (iVar12 == 7) goto code_r0x00014003c506;
  goto LAB_14003c370;
code_r0x00014003c506:
  QPainter::~QPainter((QPainter *)&local_b78);
LAB_14003bb78:
  local_b38 = (int *)0x0;
  local_b30 = 0.0;
  local_b28 = 0.0;
  QBuffer::QBuffer((QBuffer *)&local_bc8,(QByteArray *)&local_b38,(QObject *)0x0);
  QBuffer::open((QBuffer *)&local_bc8,2);
  QImage::save((QIODevice *)&local_b58,(char *)&local_bc8,0x4005ae79);
  QByteArray::toBase64((QString *)&local_b18,(QFileInfo *)&local_b38,0);
  local_c38 = local_b10[1];
  local_c30 = (char *)local_b10[0];
  QString::fromLatin1((QRandomGenerator *)&local_ab8,local_cf0);
  dVar34 = 0.0;
  do {
    local_c38 = (double)((longlong)dVar34 + 1);
    lVar15 = (longlong)dVar34 + 1;
    dVar34 = local_c38;
  } while ("data:image/png;base64,"[lVar15] != '\0');
  local_c30 = "data:image/png;base64,";
  (*local_ce0)((QString *)&local_b78,local_cf0);
  QString::append((QString *)&local_b78);
  if (local_ab8 != (int *)0x0) {
    LOCK();
    *local_ab8 = *local_ab8 + -1;
    UNLOCK();
    if (*local_ab8 == 0) {
      free(local_ab8);
    }
  }
  if (local_b18 != (int *)0x0) {
    LOCK();
    *local_b18 = *local_b18 + -1;
    UNLOCK();
    if (*local_b18 == 0) {
      free(local_b18);
    }
  }
  QBuffer::~QBuffer((QBuffer *)&local_bc8);
  if (local_b38 != (int *)0x0) {
    LOCK();
    *local_b38 = *local_b38 + -1;
    UNLOCK();
    if (*local_b38 == 0) {
      free(local_b38);
    }
  }
  QImage::~QImage((QImage *)&local_b58);
  if (local_bf8 != (int *)0x0) {
    piVar4 = local_bf8 + 2;
    piVar24 = local_bf8 + 4;
    piVar16 = (int *)FUN_140039730((longlong)piVar4,(longlong)&local_b98);
    if (piVar24 != piVar16) {
      if (local_c7d != (QString)0x0) {
        FUN_140039730((longlong)piVar4,(longlong)&local_b98);
        QJsonArray::operator[]((longlong)&local_ab8);
        QJsonValueRef::toObject();
        QJsonValue::QJsonValue((QJsonValue *)&local_ab8,(QString *)&local_b78);
        dVar34 = 0.0;
        do {
          local_c38 = (double)((longlong)dVar34 + 1);
          lVar15 = (longlong)dVar34 + 1;
          dVar34 = local_c38;
        } while ("image"[lVar15] != '\0');
        local_c30 = "image";
        (*local_ce0)((QString *)&local_b18,local_cf0);
        QJsonObject::operator[]((QString *)&local_b38);
        QJsonValueRef::operator=((QJsonValueRef *)&local_b38,(QJsonValue *)&local_ab8);
        if (local_b18 != (int *)0x0) {
          LOCK();
          *local_b18 = *local_b18 + -1;
          UNLOCK();
          if (*local_b18 == 0) {
            free(local_b18);
          }
        }
        QJsonValue::~QJsonValue((QJsonValue *)&local_ab8);
        QJsonValue::QJsonValue((QJsonValue *)&local_ab8,(QJsonObject *)&local_b58);
        if (local_bf8 != (int *)0x0) {
          FUN_140039730((longlong)(local_bf8 + 2),(longlong)&local_b98);
        }
        QJsonArray::operator[]((longlong)&local_b18);
        QJsonValueRef::operator=((QJsonValueRef *)&local_b18,(QJsonValue *)&local_ab8);
        QJsonValue::~QJsonValue((QJsonValue *)&local_ab8);
        QJsonObject::~QJsonObject((QJsonObject *)&local_b58);
      }
      goto LAB_14003bd11;
    }
  }
  local_c38 = 0.0;
  iVar12 = *(int *)(local_cc8 + 1);
  local_c30 = *local_cc8;
  if (local_c30 != (char *)0x0) {
    cVar9 = *local_c30;
    while (cVar9 != '\0') {
      local_c38 = (double)((longlong)local_c38 + 1);
      cVar9 = local_c30[(longlong)local_c38];
    }
  }
  (*local_ce0)((QString *)&local_b18,local_cf0);
  in_stack_fffffffffffff2e0 = (QString *)local_bb8;
  FUN_14003a7e0(&local_ab8,param_1,&local_b98,(QString *)&local_b18,iVar12,(QString *)local_bb8,
                (QString *)&local_b78);
  if (local_ab8 != (int *)0x0) {
    LOCK();
    *local_ab8 = *local_ab8 + -1;
    UNLOCK();
    if (*local_ab8 == 0) {
      free(local_ab8);
    }
  }
  if (local_b18 != (int *)0x0) {
    LOCK();
    *local_b18 = *local_b18 + -1;
    UNLOCK();
    if (*local_b18 == 0) {
      free(local_b18);
    }
  }
  iVar12 = QJsonArray::size();
  local_ab8 = (int *)CONCAT44(local_ab8._4_4_,iVar12 + -1);
  FUN_140039980((longlong *)&local_bf8,(undefined8 *)&local_b98,(undefined4 *)&local_ab8);
LAB_14003bd11:
  if (local_b78 != (int *)0x0) {
    LOCK();
    *local_b78 = *local_b78 + -1;
    UNLOCK();
    if (*local_b78 == 0) {
      free(local_b78);
    }
  }
  piVar4 = (int *)CONCAT44(uStack_b94,local_b98);
  if (piVar4 != (int *)0x0) {
    LOCK();
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (*piVar4 == 0) {
      free((void *)CONCAT44(uStack_b94,local_b98));
    }
  }
  uVar3 = uVar3 + 1;
  local_c94 = local_c94 + 0x35;
  local_c98 = local_c98 + 0x2f;
  if (uVar3 == 100) {
    iVar26 = 0;
    local_cd0 = &PTR_s_Blue_Marble_14005b838;
    local_c30 = "Moonrock Noise";
    do {
      local_c38 = 0.0;
      if (local_c30 != (char *)0x0) {
        cVar9 = *local_c30;
        while (cVar9 != '\0') {
          local_c38 = (double)((longlong)local_c38 + 1);
          cVar9 = local_c30[(longlong)local_c38];
        }
      }
      (*local_ce0)((QFileInfo *)&local_b38);
      lVar15 = 0;
      while( true ) {
        lVar23 = QJsonArray::size();
        if (lVar23 <= lVar15) goto LAB_14003e0fc;
        QJsonArray::operator[]((longlong)&local_ab8);
        QJsonValueRef::toObject();
        dVar34 = 0.0;
        do {
          local_c38 = (double)((longlong)dVar34 + 1);
          lVar23 = (longlong)dVar34 + 1;
          dVar34 = local_c38;
        } while ("title"[lVar23] != '\0');
        local_c30 = "title";
        (*local_ce0)((QString *)&local_b18,local_cf0);
        QJsonObject::value((QString *)&local_ab8);
        QJsonValue::toString();
        cVar9 = '\0';
        if (local_b48 == local_b28) {
          local_c58 = local_b48;
          local_c50 = local_b50;
          cVar9 = QtPrivate::equalStrings(&local_c58);
        }
        if (local_b58 != (int *)0x0) {
          LOCK();
          *local_b58 = *local_b58 + -1;
          UNLOCK();
          if (*local_b58 == 0) {
            free(local_b58);
          }
        }
        QJsonValue::~QJsonValue((QJsonValue *)&local_ab8);
        if (local_b18 != (int *)0x0) {
          LOCK();
          *local_b18 = *local_b18 + -1;
          UNLOCK();
          if (*local_b18 == 0) {
            free(local_b18);
          }
        }
        lVar15 = lVar15 + 1;
        if (cVar9 != '\0') break;
        QJsonObject::~QJsonObject((QJsonObject *)&local_b78);
      }
      QJsonValue::QJsonValue
                ((QJsonValue *)&local_ab8,
                 (double)((uint)(iVar26 % 0x61) % 10) / _DAT_14005c2e8 + DAT_14005c2e0);
      dVar34 = 0.0;
      do {
        local_c38 = (double)((longlong)dVar34 + 1);
        lVar15 = (longlong)dVar34 + 1;
        dVar34 = local_c38;
      } while ("rating"[lVar15] != '\0');
      local_c30 = "rating";
      (*local_ce0)((QString *)&local_b18,local_cf0);
      QJsonObject::operator[]((QString *)&local_b58);
      QJsonValueRef::operator=((QJsonValueRef *)&local_b58,(QJsonValue *)&local_ab8);
      if (local_b18 != (int *)0x0) {
        LOCK();
        *local_b18 = *local_b18 + -1;
        UNLOCK();
        if (*local_b18 == 0) {
          free(local_b18);
        }
      }
      QJsonValue::~QJsonValue((QJsonValue *)&local_ab8);
      QJsonValue::QJsonValue((QJsonValue *)&local_ab8,(uint)((iVar26 % 0x61) * 0x1f) % 600 + 0x14);
      dVar34 = 0.0;
      do {
        local_c38 = (double)((longlong)dVar34 + 1);
        pcVar1 = &DAT_14005ae9c + (longlong)dVar34;
        dVar34 = local_c38;
      } while (*pcVar1 != '\0');
      local_c30 = "sold";
      (*local_ce0)((QString *)&local_b18,local_cf0);
      QJsonObject::operator[]((QString *)&local_b58);
      QJsonValueRef::operator=((QJsonValueRef *)&local_b58,(QJsonValue *)&local_ab8);
      if (local_b18 != (int *)0x0) {
        LOCK();
        *local_b18 = *local_b18 + -1;
        UNLOCK();
        if (*local_b18 == 0) {
          free(local_b18);
        }
      }
      QJsonValue::~QJsonValue((QJsonValue *)&local_ab8);
      QJsonValue::QJsonValue((QJsonValue *)&local_ab8,(QJsonObject *)&local_b78);
      QJsonArray::operator[]((longlong)&local_b18);
      QJsonValueRef::operator=((QJsonValueRef *)&local_b18,(QJsonValue *)&local_ab8);
      QJsonValue::~QJsonValue((QJsonValue *)&local_ab8);
      QJsonObject::~QJsonObject((QJsonObject *)&local_b78);
LAB_14003e0fc:
      if (local_b38 != (int *)0x0) {
        LOCK();
        *local_b38 = *local_b38 + -1;
        UNLOCK();
        if (*local_b38 == 0) {
          free(local_b38);
        }
      }
      iVar26 = iVar26 + 0x1c231;
      if (local_cd0 == (undefined **)&DAT_14005c180) {
        FUN_14004a290(param_1);
        piVar4 = local_bf8;
        if (local_bf8 != (int *)0x0) {
          LOCK();
          *local_bf8 = *local_bf8 + -1;
          UNLOCK();
          if ((*local_bf8 == 0) && (local_bf8 != (int *)0x0)) {
            FUN_140049dd0(*(void **)(local_bf8 + 6));
            operator_delete(piVar4,0x38);
          }
        }
        if (local_bb8[0] != (int *)0x0) {
          LOCK();
          *local_bb8[0] = *local_bb8[0] + -1;
          UNLOCK();
          if (*local_bb8[0] == 0) {
            free(local_bb8[0]);
          }
        }
        goto LAB_14003e191;
      }
      local_c30 = *local_cd0;
      local_cd0 = local_cd0 + 3;
    } while( true );
  }
  local_c30 = local_cc8[2];
  local_cc8 = local_cc8 + 3;
  goto LAB_14003baf0;
}

