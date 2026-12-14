// FUN_140011c90 @ 140011c90

void FUN_140011c90(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  int *piVar6;
  undefined8 uVar7;
  QString *pQVar8;
  longlong lVar9;
  char cVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  int **ppiVar14;
  longlong local_d8;
  char *local_d0;
  int *local_c8 [2];
  longlong local_b8;
  int *local_a8 [4];
  int *local_88 [4];
  int *local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  lVar11 = 0;
  do {
    local_d8 = lVar11 + 1;
    lVar9 = lVar11 + 1;
    lVar11 = local_d8;
  } while ("Images (*.png *.jpg *.jpeg *.bmp)"[lVar9] != '\0');
  ppiVar14 = local_a8;
  local_d0 = "Images (*.png *.jpg *.jpeg *.bmp)";
  QString::fromUtf8(ppiVar14,&local_d8);
  local_d8 = 0;
  local_d0 = "";
  QString::fromUtf8((QImageReader *)local_88,&local_d8);
  lVar11 = 0;
  do {
    local_d8 = lVar11 + 1;
    lVar9 = lVar11 + 1;
    lVar11 = local_d8;
  } while ("Open Image"[lVar9] != '\0');
  local_d0 = "Open Image";
  QString::fromUtf8((QImage *)&local_68,&local_d8);
  QFileDialog::getOpenFileName
            ((QString *)local_c8,param_1,(QImage *)&local_68,(QImageReader *)local_88,ppiVar14,0,0);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  if (local_88[0] != (int *)0x0) {
    LOCK();
    *local_88[0] = *local_88[0] + -1;
    UNLOCK();
    if (*local_88[0] == 0) {
      free(local_88[0]);
    }
  }
  if (local_a8[0] != (int *)0x0) {
    LOCK();
    *local_a8[0] = *local_a8[0] + -1;
    UNLOCK();
    if (*local_a8[0] == 0) {
      free(local_a8[0]);
    }
  }
  if (local_b8 != 0) {
    plVar1 = *(longlong **)(param_1 + 0x50);
    local_68 = (int *)0x0;
    local_60 = 0;
    local_58 = 0;
    QImageReader::QImageReader((QImageReader *)local_88,(QString *)local_c8,(QByteArray *)&local_68)
    ;
    if (local_68 != (int *)0x0) {
      LOCK();
      *local_68 = *local_68 + -1;
      UNLOCK();
      if (*local_68 == 0) {
        free(local_68);
      }
    }
    QImageReader::read();
    cVar10 = QImage::isNull();
    if (cVar10 == '\0') {
      lVar11 = QImage::size();
      *plVar1 = lVar11;
      puVar2 = (undefined8 *)plVar1[5];
      if (puVar2 != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)puVar2[1];
        puVar13 = (undefined8 *)*puVar2;
        if (puVar3 != puVar13) {
          do {
            puVar4 = (undefined8 *)*puVar13;
            if (puVar4 != (undefined8 *)0x0) {
              plVar5 = (longlong *)puVar4[9];
              plVar12 = (longlong *)puVar4[8];
              if (plVar5 != plVar12) {
                do {
                  if ((longlong *)*plVar12 != (longlong *)0x0) {
                    (**(code **)(*(longlong *)*plVar12 + 8))();
                  }
                  plVar12 = plVar12 + 1;
                } while (plVar5 != plVar12);
                plVar12 = (longlong *)puVar4[8];
              }
              if (plVar12 != (longlong *)0x0) {
                operator_delete(plVar12,puVar4[10] - (longlong)plVar12);
              }
              QImage::~QImage((QImage *)(puVar4 + 3));
              piVar6 = (int *)*puVar4;
              if (piVar6 != (int *)0x0) {
                LOCK();
                *piVar6 = *piVar6 + -1;
                UNLOCK();
                if (*piVar6 == 0) {
                  free((void *)*puVar4);
                }
              }
              operator_delete(puVar4,0x58);
            }
            puVar13 = puVar13 + 1;
          } while (puVar3 != puVar13);
          puVar13 = (undefined8 *)*puVar2;
        }
        if (puVar13 != (undefined8 *)0x0) {
          operator_delete(puVar13,puVar2[2] - (longlong)puVar13);
        }
        operator_delete(puVar2,0x28);
      }
      plVar12 = operator_new(0x28);
      FUN_140049b70(plVar12,*plVar1);
      plVar5 = (longlong *)*plVar12;
      plVar1[5] = (longlong)plVar12;
      if (((longlong *)plVar12[1] != plVar5) && (lVar11 = *plVar5, lVar11 != 0)) {
        QImage::operator=((QImage *)(lVar11 + 0x18),(QImage *)&local_68);
      }
      QString::operator=((QString *)(plVar1 + 1),(QString *)local_c8);
      *(undefined1 *)(plVar1 + 4) = 0;
      QImage::~QImage((QImage *)&local_68);
      QImageReader::~QImageReader((QImageReader *)local_88);
      lVar11 = *(longlong *)(param_1 + 0x28);
      uVar7 = *(undefined8 *)(param_1 + 0x50);
      *(undefined1 *)(lVar11 + 0x98) = 1;
      *(undefined8 *)(lVar11 + 0x28) = uVar7;
      FUN_1400226d0(lVar11);
      QWidget::update();
      lVar11 = *(longlong *)(param_1 + 0x40);
      *(undefined8 *)(lVar11 + 0x28) = *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x28);
      FUN_140028630(lVar11);
      if (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x28) != 0) {
        FUN_140022a40(*(longlong *)(param_1 + 0x28));
      }
      pQVar8 = *(QString **)(param_1 + 0x70);
      lVar11 = 0;
      do {
        local_d8 = lVar11 + 1;
        lVar9 = lVar11 + 1;
        lVar11 = local_d8;
      } while ("Opened: "[lVar9] != '\0');
      local_d0 = "Opened: ";
      QString::fromUtf8((QImage *)&local_68,&local_d8);
      QString::append((QString *)&local_68);
      QLabel::setText(pQVar8);
      if (local_68 != (int *)0x0) {
        LOCK();
        *local_68 = *local_68 + -1;
        UNLOCK();
        if (*local_68 == 0) {
          free(local_68);
        }
      }
    }
    else {
      QImage::~QImage((QImage *)&local_68);
      QImageReader::~QImageReader((QImageReader *)local_88);
      lVar11 = 0;
      do {
        local_d8 = lVar11 + 1;
        lVar9 = lVar11 + 1;
        lVar11 = local_d8;
      } while ("Failed to open image."[lVar9] != '\0');
      local_d0 = "Failed to open image.";
      QString::fromUtf8((QImageReader *)local_88,&local_d8);
      lVar11 = 0;
      do {
        local_d8 = lVar11 + 1;
        lVar9 = lVar11 + 1;
        lVar11 = local_d8;
      } while ("Error"[lVar9] != '\0');
      local_d0 = "Error";
      QString::fromUtf8((QImage *)&local_68,&local_d8);
      QMessageBox::warning
                (param_1,(QImage *)&local_68,(QImageReader *)local_88,0x400,
                 (ulonglong)ppiVar14 & 0xffffffff00000000);
      if (local_68 != (int *)0x0) {
        LOCK();
        *local_68 = *local_68 + -1;
        UNLOCK();
        if (*local_68 == 0) {
          free(local_68);
        }
      }
      if (local_88[0] != (int *)0x0) {
        LOCK();
        *local_88[0] = *local_88[0] + -1;
        UNLOCK();
        if (*local_88[0] == 0) {
          free(local_88[0]);
        }
      }
    }
  }
  if (local_c8[0] != (int *)0x0) {
    LOCK();
    *local_c8[0] = *local_c8[0] + -1;
    UNLOCK();
    if (*local_c8[0] == 0) {
      free(local_c8[0]);
    }
  }
  return;
}

