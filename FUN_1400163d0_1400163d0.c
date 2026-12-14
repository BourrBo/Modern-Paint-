// FUN_1400163d0 @ 1400163d0

void FUN_1400163d0(longlong param_1)

{
  QVariant *pQVar1;
  int *piVar2;
  longlong lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  QFormLayout *this;
  undefined8 *puVar9;
  QDialogButtonBox *pQVar10;
  QString *pQVar11;
  undefined4 *puVar12;
  longlong lVar13;
  int iVar14;
  QVariant *pQVar15;
  undefined8 in_stack_fffffffffffffbe8;
  QString *pQVar16;
  undefined8 in_stack_fffffffffffffbf8;
  ulonglong uVar17;
  int **local_3d0;
  QString *local_3b8;
  char *local_348;
  longlong local_340;
  longlong local_338;
  char *local_330;
  int local_31c;
  int *local_318;
  undefined8 local_310;
  undefined8 local_308;
  int *local_2f8 [2];
  longlong local_2e8;
  int *local_2d8 [4];
  int *local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  int *local_298;
  undefined8 local_290;
  longlong local_288;
  QPaintDevice local_278 [32];
  int *local_258;
  undefined8 local_250;
  undefined8 local_248;
  int *local_238;
  undefined8 local_230;
  undefined8 local_228;
  int *local_218;
  undefined8 local_210;
  undefined8 local_208;
  code *local_1f8;
  undefined8 local_1f0;
  longlong local_1e8;
  int *local_1d8;
  undefined8 uStack_1d0;
  longlong local_1c8;
  code *local_1b8;
  undefined8 uStack_1b0;
  longlong local_1a8;
  int *local_198;
  QVariant *local_190;
  longlong local_188;
  int *local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  int *local_138 [6];
  QLineEdit local_108 [48];
  QLineEdit local_d8 [48];
  int *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  int *local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar7 = (uint)((ulonglong)in_stack_fffffffffffffbe8 >> 0x20);
  if (*(longlong *)(param_1 + 0x90) == 0) {
    local_a8 = (int *)0x0;
    local_a0 = 0;
    local_98 = 0;
    local_78 = (int *)0x0;
    local_70 = 0;
    local_68 = 0;
    pQVar11 = operator_new(0x70);
    FUN_14003b560(pQVar11,(QString *)&local_a8,(QString)0x0,&local_78);
    *(QString **)(param_1 + 0x90) = pQVar11;
    if (local_78 != (int *)0x0) {
      LOCK();
      *local_78 = *local_78 + -1;
      UNLOCK();
      if (*local_78 == 0) {
        free(local_78);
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
  }
  FUN_14002b390(local_278,*(longlong *)(param_1 + 0x50));
  cVar6 = QImage::isNull();
  if (cVar6 != '\0') {
    lVar13 = 0;
    do {
      local_338 = lVar13 + 1;
      lVar3 = lVar13 + 1;
      lVar13 = local_338;
    } while ("Nothing to sell yet."[lVar3] != '\0');
    local_330 = "Nothing to sell yet.";
    QString::fromUtf8(&local_a8,&local_338);
    lVar13 = 0;
    do {
      local_338 = lVar13 + 1;
      lVar3 = lVar13 + 1;
      lVar13 = local_338;
    } while ("Sell Artwork"[lVar3] != '\0');
    local_330 = "Sell Artwork";
    QString::fromUtf8(&local_78,&local_338);
    QMessageBox::warning(param_1,&local_78,&local_a8,0x400,(ulonglong)uVar7 << 0x20);
    if (local_78 != (int *)0x0) {
      LOCK();
      *local_78 = *local_78 + -1;
      UNLOCK();
      if (*local_78 == 0) {
        free(local_78);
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
    goto LAB_140016efe;
  }
  QDialog::QDialog((QDialog *)&local_78,param_1);
  lVar13 = 0;
  do {
    local_338 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_338;
  } while ("Sell Current Artwork"[lVar3] != '\0');
  local_330 = "Sell Current Artwork";
  QString::fromUtf8((QLineEdit *)&local_a8,&local_338);
  QWidget::setWindowTitle((QString *)&local_78);
  if (local_a8 != (int *)0x0) {
    LOCK();
    *local_a8 = *local_a8 + -1;
    UNLOCK();
    if (*local_a8 == 0) {
      free(local_a8);
    }
  }
  QWidget::setMinimumWidth((int)(QDialog *)&local_78);
  this = operator_new(0x20);
  QFormLayout::QFormLayout(this,(QWidget *)&local_78);
  QLineEdit::QLineEdit((QLineEdit *)&local_a8,(QString *)(param_1 + 0xa0),(QWidget *)0x0);
  QLineEdit::QLineEdit(local_d8,(QWidget *)0x0);
  QLineEdit::setEchoMode(local_d8);
  QLineEdit::QLineEdit(local_108,(QWidget *)0x0);
  QLineEdit::setMaxLength((int)local_108);
  lVar13 = 0;
  do {
    local_338 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_338;
  } while ("e.g. My Sunset Piece"[lVar3] != '\0');
  local_330 = "e.g. My Sunset Piece";
  QString::fromUtf8((QComboBox *)local_138,&local_338);
  QLineEdit::setPlaceholderText((QString *)local_108);
  if (local_138[0] != (int *)0x0) {
    LOCK();
    *local_138[0] = *local_138[0] + -1;
    UNLOCK();
    if (*local_138[0] == 0) {
      free(local_138[0]);
    }
  }
  QComboBox::QComboBox((QComboBox *)local_138,(QWidget *)0x0);
  FUN_14003a630((undefined8 *)&local_198);
  if ((local_198 == (int *)0x0) || (1 < *local_198)) {
    FUN_140048520((longlong *)&local_198);
  }
  pQVar15 = local_190;
  if ((local_198 == (int *)0x0) || (1 < *local_198)) {
    FUN_140048520((longlong *)&local_198);
  }
  pQVar1 = local_190 + local_188 * 0x18;
  for (; pQVar15 != pQVar1; pQVar15 = pQVar15 + 0x18) {
    local_168 = (int *)0x0;
    local_160 = 0;
    local_158 = 0;
    local_150 = 2;
    uVar7 = QComboBox::count();
    QIcon::QIcon((QIcon *)&local_1b8);
    QComboBox::insertItem
              ((int)(QComboBox *)local_138,(QIcon *)(ulonglong)uVar7,(QString *)&local_1b8,pQVar15);
    QIcon::~QIcon((QIcon *)&local_1b8);
    QVariant::~QVariant((QVariant *)&local_168);
  }
  uVar7 = (uint)((ulonglong)in_stack_fffffffffffffbf8 >> 0x20);
  if (local_198 != (int *)0x0) {
    LOCK();
    *local_198 = *local_198 + -1;
    UNLOCK();
    if (*local_198 == 0) {
      for (pQVar15 = local_190; pQVar15 != local_190 + local_188 * 0x18; pQVar15 = pQVar15 + 0x18) {
        piVar2 = *(int **)pQVar15;
        if (piVar2 != (int *)0x0) {
          LOCK();
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (*piVar2 == 0) {
            free(*(void **)pQVar15);
          }
        }
        uVar7 = (uint)((ulonglong)in_stack_fffffffffffffbf8 >> 0x20);
      }
      free(local_198);
    }
  }
  lVar13 = 0;
  do {
    local_338 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_338;
  } while ("artwork"[lVar3] != '\0');
  local_330 = "artwork";
  QString::fromUtf8((QVariant *)&local_168,&local_338);
  QComboBox::setCurrentText((QString *)local_138);
  if (local_168 != (int *)0x0) {
    LOCK();
    *local_168 = *local_168 + -1;
    UNLOCK();
    if (*local_168 == 0) {
      free(local_168);
    }
  }
  QSpinBox::QSpinBox((QSpinBox *)&local_168,(QWidget *)0x0);
  iVar14 = (int)(QVariant *)&local_168;
  QSpinBox::setRange(iVar14,1);
  QSpinBox::setValue(iVar14);
  lVar13 = 0;
  do {
    local_338 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_338;
  } while (" credits"[lVar3] != '\0');
  local_330 = " credits";
  QString::fromUtf8((QLabel *)&local_198,&local_338);
  QSpinBox::setSuffix((QString *)&local_168);
  if (local_198 != (int *)0x0) {
    LOCK();
    *local_198 = *local_198 + -1;
    UNLOCK();
    if (*local_198 == 0) {
      free(local_198);
    }
  }
  QString::number((int)(Connection *)&local_218,5);
  iVar14 = (int)(QBuffer *)&local_1b8;
  QString::number(iVar14,0xf);
  lVar13 = 0;
  do {
    local_338 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_338;
  } while ("Accepted uploads earn a +"[lVar3] != '\0');
  local_330 = "Accepted uploads earn a +";
  QString::fromUtf8((QString *)&local_1d8,&local_338);
  QString::append((QString *)&local_1d8);
  lVar13 = 0;
  do {
    local_340 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_340;
  } while (" credit creator reward (max "[lVar3] != '\0');
  local_348 = " credit creator reward (max ";
  puVar9 = (undefined8 *)QString::append((QString *)&local_1d8,&local_348);
  local_1f8 = (code *)*puVar9;
  *puVar9 = 0;
  local_1f0 = puVar9[1];
  puVar9[1] = 0;
  local_1e8 = puVar9[2];
  puVar9[2] = 0;
  puVar9 = (undefined8 *)QString::append((QString *)&local_1f8);
  local_238 = (int *)*puVar9;
  *puVar9 = 0;
  local_230 = puVar9[1];
  puVar9[1] = 0;
  local_228 = puVar9[2];
  puVar9[2] = 0;
  lVar13 = 0;
  do {
    local_340 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_340;
  } while (" per day). You also earn the full price if another account buys it."[lVar3] != '\0');
  local_348 = " per day). You also earn the full price if another account buys it.";
  puVar9 = (undefined8 *)QString::append((Connection *)&local_238,&local_348);
  local_258 = (int *)*puVar9;
  *puVar9 = 0;
  local_250 = puVar9[1];
  puVar9[1] = 0;
  local_248 = puVar9[2];
  puVar9[2] = 0;
  QLabel::QLabel((QLabel *)&local_198,&local_258,0,0);
  if (local_258 != (int *)0x0) {
    LOCK();
    *local_258 = *local_258 + -1;
    UNLOCK();
    if (*local_258 == 0) {
      free(local_258);
    }
  }
  if (local_238 != (int *)0x0) {
    LOCK();
    *local_238 = *local_238 + -1;
    UNLOCK();
    if (*local_238 == 0) {
      free(local_238);
    }
  }
  if (local_1f8 != (code *)0x0) {
    LOCK();
    *(int *)local_1f8 = *(int *)local_1f8 + -1;
    UNLOCK();
    if (*(int *)local_1f8 == 0) {
      free(local_1f8);
    }
  }
  if (local_1d8 != (int *)0x0) {
    LOCK();
    *local_1d8 = *local_1d8 + -1;
    UNLOCK();
    if (*local_1d8 == 0) {
      free(local_1d8);
    }
  }
  if (local_1b8 != (code *)0x0) {
    LOCK();
    *(int *)local_1b8 = *(int *)local_1b8 + -1;
    UNLOCK();
    if (*(int *)local_1b8 == 0) {
      free(local_1b8);
    }
  }
  if (local_218 != (int *)0x0) {
    LOCK();
    *local_218 = *local_218 + -1;
    UNLOCK();
    if (*local_218 == 0) {
      free(local_218);
    }
  }
  QLabel::setWordWrap(SUB81((QLabel *)&local_198,0));
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    lVar13 = 0;
    do {
      local_338 = lVar13 + 1;
      lVar3 = lVar13 + 1;
      lVar13 = local_338;
    } while ("Shop username"[lVar3] != '\0');
    local_330 = "Shop username";
    QString::fromUtf8((QBuffer *)&local_1b8,&local_338);
    QFormLayout::addRow((QString *)this,(QWidget *)&local_1b8);
    if (local_1b8 != (code *)0x0) {
      LOCK();
      *(int *)local_1b8 = *(int *)local_1b8 + -1;
      UNLOCK();
      if (*(int *)local_1b8 == 0) {
        free(local_1b8);
      }
    }
    lVar13 = 0;
    do {
      local_338 = lVar13 + 1;
      lVar3 = lVar13 + 1;
      lVar13 = local_338;
    } while ("Shop password"[lVar3] != '\0');
    local_330 = "Shop password";
    QString::fromUtf8((QBuffer *)&local_1b8,&local_338);
    QFormLayout::addRow((QString *)this,(QWidget *)&local_1b8);
    if (local_1b8 != (code *)0x0) {
      LOCK();
      *(int *)local_1b8 = *(int *)local_1b8 + -1;
      UNLOCK();
      if (*(int *)local_1b8 == 0) {
        free(local_1b8);
      }
    }
  }
  lVar13 = 0;
  do {
    local_338 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_338;
  } while ("Title"[lVar3] != '\0');
  local_330 = "Title";
  QString::fromUtf8((QBuffer *)&local_1b8,&local_338);
  QFormLayout::addRow((QString *)this,(QWidget *)&local_1b8);
  if (local_1b8 != (code *)0x0) {
    LOCK();
    *(int *)local_1b8 = *(int *)local_1b8 + -1;
    UNLOCK();
    if (*(int *)local_1b8 == 0) {
      free(local_1b8);
    }
  }
  lVar13 = 0;
  do {
    local_338 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_338;
  } while ("Category"[lVar3] != '\0');
  local_330 = "Category";
  QString::fromUtf8((QBuffer *)&local_1b8,&local_338);
  QFormLayout::addRow((QString *)this,(QWidget *)&local_1b8);
  if (local_1b8 != (code *)0x0) {
    LOCK();
    *(int *)local_1b8 = *(int *)local_1b8 + -1;
    UNLOCK();
    if (*(int *)local_1b8 == 0) {
      free(local_1b8);
    }
  }
  lVar13 = 0;
  do {
    local_338 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_338;
  } while ("Price"[lVar3] != '\0');
  local_330 = "Price";
  QString::fromUtf8((QBuffer *)&local_1b8,&local_338);
  QFormLayout::addRow((QString *)this,(QWidget *)&local_1b8);
  if (local_1b8 != (code *)0x0) {
    LOCK();
    *(int *)local_1b8 = *(int *)local_1b8 + -1;
    UNLOCK();
    if (*(int *)local_1b8 == 0) {
      free(local_1b8);
    }
  }
  QFormLayout::addRow((QWidget *)this);
  pQVar10 = operator_new(0x28);
  QDialogButtonBox::QDialogButtonBox(pQVar10,0x400400,0);
  pQVar11 = (QString *)QDialogButtonBox::button(pQVar10,0x400);
  lVar13 = 0;
  do {
    local_338 = lVar13 + 1;
    lVar3 = lVar13 + 1;
    lVar13 = local_338;
  } while ("Publish"[lVar3] != '\0');
  local_330 = "Publish";
  QString::fromUtf8((QBuffer *)&local_1b8,&local_338);
  QAbstractButton::setText(pQVar11);
  if (local_1b8 != (code *)0x0) {
    LOCK();
    *(int *)local_1b8 = *(int *)local_1b8 + -1;
    UNLOCK();
    if (*(int *)local_1b8 == 0) {
      free(local_1b8);
    }
  }
  local_1b8 = (code *)0x1b9;
  uStack_1b0 = 0;
  local_1f0 = 0;
  local_1f8 = accepted_exref;
  puVar12 = operator_new(0x20);
  puVar4 = PTR_FUN_140062a40;
  *puVar12 = 1;
  *(code **)(puVar12 + 4) = local_1b8;
  *(undefined8 *)(puVar12 + 6) = uStack_1b0;
  *(undefined **)(puVar12 + 2) = puVar4;
  uVar17 = (ulonglong)uVar7 << 0x20;
  QObject::connectImpl
            ((Connection *)&local_238,pQVar10,(QString *)&local_1f8,(QDialog *)&local_78,
             (QBuffer *)&local_1b8,puVar12,uVar17,0,staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_238);
  local_1d8 = (int *)&DAT_000001c1;
  uStack_1d0 = 0;
  uStack_1b0 = 0;
  local_1b8 = rejected_exref;
  puVar12 = operator_new(0x20);
  puVar4 = PTR_FUN_140062a40;
  *puVar12 = 1;
  *(int **)(puVar12 + 4) = local_1d8;
  *(undefined8 *)(puVar12 + 6) = uStack_1d0;
  *(undefined **)(puVar12 + 2) = puVar4;
  pQVar11 = (QString *)&local_1d8;
  QObject::connectImpl
            ((Connection *)&local_218,pQVar10,(QBuffer *)&local_1b8,(QDialog *)&local_78,
             (QString *)&local_1d8,puVar12,uVar17 & 0xffffffff00000000,0,staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_218);
  QFormLayout::addRow((QWidget *)this);
  iVar8 = QDialog::exec();
  if (iVar8 == 1) {
    local_290 = *(undefined8 *)(param_1 + 0xa8);
    local_298 = *(int **)(param_1 + 0xa0);
    local_288 = *(longlong *)(param_1 + 0xb0);
    if (local_298 != (int *)0x0) {
      LOCK();
      *local_298 = *local_298 + 1;
      UNLOCK();
    }
    if (local_288 == 0) {
      lVar13 = *(longlong *)(param_1 + 0x90);
      QLineEdit::text();
      QLineEdit::text();
      FUN_140041a90((undefined8 *)&local_1f8,lVar13,(QBuffer *)&local_1b8,(QString *)&local_1d8);
      FUN_140003490((undefined8 *)&local_1b8);
      if (local_1d8 != (int *)0x0) {
        LOCK();
        *local_1d8 = *local_1d8 + -1;
        UNLOCK();
        if (*local_1d8 == 0) {
          free(local_1d8);
        }
      }
      if (local_1e8 == 0) {
        QLineEdit::text();
        QString::trimmed_helper((QString *)&local_1d8);
        lVar13 = local_1c8;
        uVar5 = uStack_1d0;
        piVar2 = local_1d8;
        local_1d8 = local_298;
        local_298 = piVar2;
        uStack_1d0 = local_290;
        local_290 = uVar5;
        local_1c8 = local_288;
        local_288 = lVar13;
        FUN_140003490((undefined8 *)&local_1d8);
        FUN_140003490((undefined8 *)&local_1b8);
        QString::operator=((QString *)(param_1 + 0xa0),(QString *)&local_298);
        FUN_140003490((undefined8 *)&local_1f8);
        goto LAB_140016f8c;
      }
      FUN_140003890((QString *)&local_1d8,"Shop sign-in failed: ");
      FUN_140003740((QBuffer *)&local_1b8,"Sell Artwork");
      QMessageBox::warning
                (param_1,(QBuffer *)&local_1b8,(QString *)&local_1d8,0x400,
                 (ulonglong)pQVar11 & 0xffffffff00000000);
      FUN_140003490((undefined8 *)&local_1b8);
      FUN_140003490((undefined8 *)&local_1d8);
      FUN_140003490((undefined8 *)&local_1f8);
    }
    else {
LAB_140016f8c:
      local_3d0 = &local_298;
      local_2b8 = (int *)0x0;
      local_2b0 = 0;
      local_2a8 = 0;
      QBuffer::QBuffer((QBuffer *)&local_1b8,(QByteArray *)&local_2b8,(QObject *)0x0);
      QBuffer::open((QBuffer *)&local_1b8,2);
      QImage::save((QIODevice *)local_278,(char *)&local_1b8,0x40058cdb);
      QBuffer::~QBuffer((QBuffer *)&local_1b8);
      QByteArray::toBase64((QBuffer *)&local_1b8,(QByteArray *)&local_2b8,0);
      local_338 = local_1a8;
      local_330 = (char *)uStack_1b0;
      QString::fromLatin1((QString *)&local_1d8,&local_338);
      lVar13 = 0;
      do {
        local_338 = lVar13 + 1;
        lVar3 = lVar13 + 1;
        lVar13 = local_338;
      } while ("data:image/png;base64,"[lVar3] != '\0');
      local_330 = "data:image/png;base64,";
      QString::fromUtf8((QString *)local_2d8,&local_338);
      QString::append((QString *)local_2d8);
      if (local_1d8 != (int *)0x0) {
        LOCK();
        *local_1d8 = *local_1d8 + -1;
        UNLOCK();
        if (*local_1d8 == 0) {
          free(local_1d8);
        }
      }
      if (local_1b8 != (code *)0x0) {
        LOCK();
        *(int *)local_1b8 = *(int *)local_1b8 + -1;
        UNLOCK();
        if (*(int *)local_1b8 == 0) {
          free(local_1b8);
        }
      }
      local_31c = 0;
      pQVar11 = *(QString **)(param_1 + 0x90);
      iVar8 = QSpinBox::value();
      QComboBox::currentText();
      QLineEdit::text();
      pQVar16 = (QString *)&local_1d8;
      FUN_140042df0(local_2f8,pQVar11,local_3d0,(QBuffer *)&local_1b8,(QString *)&local_1d8,iVar8,
                    (QString *)local_2d8,&local_31c);
      if (local_1b8 != (code *)0x0) {
        LOCK();
        *(int *)local_1b8 = *(int *)local_1b8 + -1;
        UNLOCK();
        if (*(int *)local_1b8 == 0) {
          free(local_1b8);
        }
      }
      if (local_1d8 != (int *)0x0) {
        LOCK();
        *local_1d8 = *local_1d8 + -1;
        UNLOCK();
        if (*local_1d8 == 0) {
          free(local_1d8);
        }
      }
      if (local_2e8 == 0) {
        iVar8 = QSpinBox::value();
        QString::number((int)(Connection *)&local_238,iVar8);
        QLineEdit::text();
        QString::trimmed_helper((QString *)&local_1d8);
        lVar13 = 0;
        do {
          local_338 = lVar13 + 1;
          lVar3 = lVar13 + 1;
          lVar13 = local_338;
        } while ("Published \""[lVar3] != '\0');
        local_330 = "Published \"";
        QString::fromUtf8((QString *)&local_1f8,&local_338);
        QString::append((QString *)&local_1f8);
        lVar13 = 0;
        do {
          local_340 = lVar13 + 1;
          lVar3 = lVar13 + 1;
          lVar13 = local_340;
        } while ("\" for "[lVar3] != '\0');
        local_348 = "\" for ";
        puVar9 = (undefined8 *)QString::append((QString *)&local_1f8,&local_348);
        local_218 = (int *)*puVar9;
        *puVar9 = 0;
        local_210 = puVar9[1];
        puVar9[1] = 0;
        local_208 = puVar9[2];
        puVar9[2] = 0;
        puVar9 = (undefined8 *)QString::append((QString *)&local_218);
        local_258 = (int *)*puVar9;
        *puVar9 = 0;
        local_250 = puVar9[1];
        puVar9[1] = 0;
        local_248 = puVar9[2];
        puVar9[2] = 0;
        lVar13 = 0;
        do {
          local_340 = lVar13 + 1;
          lVar3 = lVar13 + 1;
          lVar13 = local_340;
        } while (" credits."[lVar3] != '\0');
        local_348 = " credits.";
        puVar9 = (undefined8 *)QString::append(&local_258,&local_348);
        local_318 = (int *)*puVar9;
        *puVar9 = 0;
        local_310 = puVar9[1];
        puVar9[1] = 0;
        local_308 = puVar9[2];
        puVar9[2] = 0;
        if (local_258 != (int *)0x0) {
          LOCK();
          *local_258 = *local_258 + -1;
          UNLOCK();
          if (*local_258 == 0) {
            free(local_258);
          }
        }
        if (local_218 != (int *)0x0) {
          LOCK();
          *local_218 = *local_218 + -1;
          UNLOCK();
          if (*local_218 == 0) {
            free(local_218);
          }
        }
        if (local_1f8 != (code *)0x0) {
          LOCK();
          *(int *)local_1f8 = *(int *)local_1f8 + -1;
          UNLOCK();
          if (*(int *)local_1f8 == 0) {
            free(local_1f8);
          }
        }
        if (local_1d8 != (int *)0x0) {
          LOCK();
          *local_1d8 = *local_1d8 + -1;
          UNLOCK();
          if (*local_1d8 == 0) {
            free(local_1d8);
          }
        }
        if (local_1b8 != (code *)0x0) {
          LOCK();
          *(int *)local_1b8 = *(int *)local_1b8 + -1;
          UNLOCK();
          if (*(int *)local_1b8 == 0) {
            free(local_1b8);
          }
        }
        if (local_238 != (int *)0x0) {
          LOCK();
          *local_238 = *local_238 + -1;
          UNLOCK();
          if (*local_238 == 0) {
            free(local_238);
          }
        }
        if (local_31c < 1) {
          lVar13 = 0;
          do {
            local_340 = lVar13 + 1;
            lVar3 = lVar13 + 1;
            lVar13 = local_340;
          } while ("\n(No creator reward: daily limit reached or canvas too plain.)"[lVar3] != '\0')
          ;
          local_348 = "\n(No creator reward: daily limit reached or canvas too plain.)";
          QString::append(&local_318,&local_348);
        }
        else {
          QString::number(iVar14,local_31c);
          lVar13 = 0;
          do {
            local_338 = lVar13 + 1;
            lVar3 = lVar13 + 1;
            lVar13 = local_338;
          } while ("\nCreator reward earned: +"[lVar3] != '\0');
          local_330 = "\nCreator reward earned: +";
          QString::fromUtf8((QString *)&local_1d8,&local_338);
          QString::append((QString *)&local_1d8);
          lVar13 = 0;
          do {
            local_340 = lVar13 + 1;
            lVar3 = lVar13 + 1;
            lVar13 = local_340;
          } while (" credits!"[lVar3] != '\0');
          local_348 = " credits!";
          puVar9 = (undefined8 *)QString::append((QString *)&local_1d8,&local_348);
          local_1f8 = (code *)*puVar9;
          *puVar9 = 0;
          local_1f0 = puVar9[1];
          puVar9[1] = 0;
          local_1e8 = puVar9[2];
          puVar9[2] = 0;
          QString::append((QString *)&local_318);
          FUN_140003490((undefined8 *)&local_1f8);
          FUN_140003490((undefined8 *)&local_1d8);
          FUN_140003490((undefined8 *)&local_1b8);
        }
        local_3b8 = (QString *)&local_318;
        iVar8 = FUN_14003f670(*(longlong *)(param_1 + 0x90));
        QString::number(iVar14,iVar8);
        lVar13 = 0;
        do {
          local_338 = lVar13 + 1;
          lVar3 = lVar13 + 1;
          lVar13 = local_338;
        } while ("\nWallet balance: "[lVar3] != '\0');
        local_330 = "\nWallet balance: ";
        QString::fromUtf8((QString *)&local_1d8,&local_338);
        QString::append((QString *)&local_1d8);
        lVar13 = 0;
        do {
          local_340 = lVar13 + 1;
          lVar3 = lVar13 + 1;
          lVar13 = local_340;
        } while (" credits."[lVar3] != '\0');
        local_348 = " credits.";
        puVar9 = (undefined8 *)QString::append((QString *)&local_1d8,&local_348);
        local_1f8 = (code *)*puVar9;
        *puVar9 = 0;
        local_1f0 = puVar9[1];
        puVar9[1] = 0;
        local_1e8 = puVar9[2];
        puVar9[2] = 0;
        QString::append(local_3b8);
        if (local_1f8 != (code *)0x0) {
          LOCK();
          *(int *)local_1f8 = *(int *)local_1f8 + -1;
          UNLOCK();
          if (*(int *)local_1f8 == 0) {
            free(local_1f8);
          }
        }
        if (local_1d8 != (int *)0x0) {
          LOCK();
          *local_1d8 = *local_1d8 + -1;
          UNLOCK();
          if (*local_1d8 == 0) {
            free(local_1d8);
          }
        }
        if (local_1b8 != (code *)0x0) {
          LOCK();
          *(int *)local_1b8 = *(int *)local_1b8 + -1;
          UNLOCK();
          if (*(int *)local_1b8 == 0) {
            free(local_1b8);
          }
        }
        lVar13 = 0;
        do {
          local_338 = lVar13 + 1;
          lVar3 = lVar13 + 1;
          lVar13 = local_338;
        } while ("Sell Artwork"[lVar3] != '\0');
        local_330 = "Sell Artwork";
        QString::fromUtf8((QBuffer *)&local_1b8,&local_338);
        QMessageBox::information
                  (param_1,(QBuffer *)&local_1b8,local_3b8,0x400,
                   (ulonglong)pQVar16 & 0xffffffff00000000);
        if (local_1b8 != (code *)0x0) {
          LOCK();
          *(int *)local_1b8 = *(int *)local_1b8 + -1;
          UNLOCK();
          if (*(int *)local_1b8 == 0) {
            free(local_1b8);
          }
        }
        pQVar11 = *(QString **)(param_1 + 0x70);
        lVar13 = 0;
        do {
          local_338 = lVar13 + 1;
          lVar3 = lVar13 + 1;
          lVar13 = local_338;
        } while ("Artwork published to the shop"[lVar3] != '\0');
        local_330 = "Artwork published to the shop";
        QString::fromUtf8((QBuffer *)&local_1b8,&local_338);
        QLabel::setText(pQVar11);
        if (local_1b8 != (code *)0x0) {
          LOCK();
          *(int *)local_1b8 = *(int *)local_1b8 + -1;
          UNLOCK();
          if (*(int *)local_1b8 == 0) {
            free(local_1b8);
          }
        }
        if (local_318 != (int *)0x0) {
          LOCK();
          *local_318 = *local_318 + -1;
          UNLOCK();
          if (*local_318 == 0) {
            free(local_318);
          }
        }
        if (local_2f8[0] != (int *)0x0) {
          LOCK();
          *local_2f8[0] = *local_2f8[0] + -1;
          UNLOCK();
          if (*local_2f8[0] == 0) {
            free(local_2f8[0]);
          }
        }
        if (local_2d8[0] != (int *)0x0) {
          LOCK();
          *local_2d8[0] = *local_2d8[0] + -1;
          UNLOCK();
          if (*local_2d8[0] == 0) {
            free(local_2d8[0]);
          }
        }
        if (local_2b8 != (int *)0x0) {
          LOCK();
          *local_2b8 = *local_2b8 + -1;
          UNLOCK();
          if (*local_2b8 == 0) {
            free(local_2b8);
          }
        }
        if (local_298 != (int *)0x0) {
          LOCK();
          *local_298 = *local_298 + -1;
          UNLOCK();
          if (*local_298 == 0) {
            free(local_298);
          }
        }
        goto LAB_140016eb7;
      }
      FUN_140003740((QBuffer *)&local_1b8,"Sell Artwork");
      QMessageBox::warning
                (param_1,(QBuffer *)&local_1b8,local_2f8,0x400,
                 (ulonglong)pQVar16 & 0xffffffff00000000);
      FUN_140003490((undefined8 *)&local_1b8);
      FUN_140003490(local_2f8);
      FUN_140003490((undefined8 *)local_2d8);
      FUN_140011c70((undefined8 *)&local_2b8);
    }
    local_3d0 = &local_298;
    FUN_140003490(local_3d0);
  }
LAB_140016eb7:
  QLabel::~QLabel((QLabel *)&local_198);
  QSpinBox::~QSpinBox((QSpinBox *)&local_168);
  QComboBox::~QComboBox((QComboBox *)local_138);
  QLineEdit::~QLineEdit(local_108);
  QLineEdit::~QLineEdit(local_d8);
  QLineEdit::~QLineEdit((QLineEdit *)&local_a8);
  QDialog::~QDialog((QDialog *)&local_78);
LAB_140016efe:
  QImage::~QImage((QImage *)local_278);
  return;
}

