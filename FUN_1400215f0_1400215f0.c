// FUN_1400215f0 @ 1400215f0

void FUN_1400215f0(QKeyEvent *param_1,longlong param_2)

{
  uint uVar1;
  QString *pQVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  QUndoCommand *this;
  longlong lVar8;
  longlong local_d8;
  char *local_d0;
  QRect local_c8 [24];
  QPainter local_b0 [8];
  QRect local_a8 [32];
  QImage local_88 [32];
  int *local_68;
  double local_60;
  
  uVar5 = QKeyEvent::modifiers();
  uVar1 = *(uint *)(param_2 + 0x40);
  if (((uVar5 & 0x4000000) != 0) && (uVar1 == 0x54)) {
    FUN_140020b80((longlong)param_1);
    return;
  }
  lVar8 = *(longlong *)(param_1 + 0x68);
  if (lVar8 != 0) {
    lVar6 = __dynamic_cast(lVar8,PTR_PTR_140062b80,&PTR_PTR_operator_delete___140059b90,0);
    if (lVar6 != 0) {
      if (uVar1 + 0xfefffffc < 2) {
        if ((*(longlong *)(param_1 + 0x50) != 0) &&
           (lVar6 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18),
           lVar6 != 0)) {
          if (*(char *)(lVar8 + 0x70) == '\0') {
            QImage::QImage(local_88);
          }
          else {
            QImage::transformed(local_88,lVar8 + 0x40,lVar8 + 0x78,1);
          }
          QTransform::mapRect(local_c8);
          QPainter::QPainter(local_b0,(QPaintDevice *)(lVar6 + 0x18));
          local_68 = (int *)(double)(int)local_c8._0_8_;
          local_60 = (double)SUB84(local_c8._0_8_,4);
          QPainter::drawImage((QPointF *)local_b0,(QImage *)&local_68);
          QPainter::end();
          local_68 = (int *)0x0;
          local_60 = -NAN;
          QImage::copy(local_a8);
          if (*(longlong *)(param_1 + 0x58) != 0) {
            lVar7 = 0;
            do {
              local_d8 = lVar7 + 1;
              lVar3 = lVar7 + 1;
              lVar7 = local_d8;
            } while ("Transform Selection"[lVar3] != '\0');
            local_d0 = "Transform Selection";
            QString::fromUtf8((QImage *)&local_68,&local_d8);
            this = operator_new(0x48);
            QUndoCommand::QUndoCommand(this,(QString *)&local_68,(QUndoCommand *)0x0);
            *(longlong *)(this + 0x10) = lVar6;
            *(undefined ***)this = &PTR_FUN_140059bb8;
            QImage::QImage((QImage *)(this + 0x18),(QImage *)(param_1 + 0xb8));
            QImage::QImage((QImage *)(this + 0x30),(QImage *)local_a8);
            if (local_68 != (int *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                free(local_68);
              }
            }
            QUndoStack::push(*(QUndoCommand **)(param_1 + 0x58));
          }
          *(undefined1 *)(lVar8 + 0x70) = 0;
          lVar8 = 0;
          do {
            local_d8 = lVar8 + 1;
            lVar6 = lVar8 + 1;
            lVar8 = local_d8;
          } while ("Selection"[lVar6] != '\0');
          local_d0 = "Selection";
          QString::fromUtf8((QImage *)&local_68,&local_d8);
          FUN_140015a80((longlong)param_1,(longlong)&local_68);
          if (local_68 != (int *)0x0) {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              free(local_68);
            }
          }
          pQVar2 = *(QString **)(param_1 + 0x70);
          lVar8 = 0;
          do {
            local_d8 = lVar8 + 1;
            lVar6 = lVar8 + 1;
            lVar8 = local_d8;
          } while ("Transformation applied"[lVar6] != '\0');
          local_d0 = "Transformation applied";
          QString::fromUtf8((QImage *)&local_68,&local_d8);
          QLabel::setText(pQVar2);
          if (local_68 != (int *)0x0) {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              free(local_68);
            }
          }
          *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
          QWidget::update();
          QImage::~QImage((QImage *)local_a8);
          QPainter::~QPainter(local_b0);
          QImage::~QImage(local_88);
        }
        return;
      }
      if (uVar1 == 0x1000000) {
        if ((*(longlong *)(param_1 + 0x50) != 0) &&
           (lVar6 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18),
           lVar6 != 0)) {
          QImage::operator=((QImage *)(lVar6 + 0x18),(QImage *)(param_1 + 0xb8));
        }
        *(ushort *)(lVar8 + 0xc0) = *(ushort *)(lVar8 + 0xc0) & 0xfc00;
        *(undefined1 *)(lVar8 + 0x70) = 0;
        uVar4 = DAT_140059c68;
        *(undefined8 *)(lVar8 + 200) = 0;
        *(undefined8 *)(lVar8 + 0xd0) = uVar4;
        *(undefined8 *)(lVar8 + 0xd8) = uVar4;
        *(undefined8 *)(lVar8 + 0xe0) = 0;
        *(undefined8 *)(lVar8 + 0xe8) = 0;
        *(undefined8 *)(lVar8 + 0x78) = uVar4;
        *(undefined8 *)(lVar8 + 0x80) = 0;
        *(undefined8 *)(lVar8 + 0x88) = 0;
        *(undefined8 *)(lVar8 + 0x90) = 0;
        *(undefined8 *)(lVar8 + 0x98) = uVar4;
        *(undefined8 *)(lVar8 + 0xa0) = 0;
        *(undefined8 *)(lVar8 + 0xa8) = 0;
        *(undefined8 *)(lVar8 + 0xb0) = 0;
        *(undefined8 *)(lVar8 + 0xb8) = uVar4;
        lVar8 = 0;
        do {
          local_d8 = lVar8 + 1;
          lVar6 = lVar8 + 1;
          lVar8 = local_d8;
        } while ("Selection"[lVar6] != '\0');
        local_d0 = "Selection";
        QString::fromUtf8(&local_68,&local_d8);
        FUN_140015a80((longlong)param_1,(longlong)&local_68);
        if (local_68 != (int *)0x0) {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            free(local_68);
          }
        }
        pQVar2 = *(QString **)(param_1 + 0x70);
        lVar8 = 0;
        do {
          local_d8 = lVar8 + 1;
          lVar6 = lVar8 + 1;
          lVar8 = local_d8;
        } while ("Transformation cancelled"[lVar6] != '\0');
        local_d0 = "Transformation cancelled";
        QString::fromUtf8(&local_68,&local_d8);
        QLabel::setText(pQVar2);
        if (local_68 != (int *)0x0) {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            free(local_68);
          }
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
                    /* WARNING: Could not recover jumptable at 0x000140021b57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        QWidget::update();
        return;
      }
    }
  }
  if ((uVar1 & 0xfffffffb) != 0x1000003) {
                    /* WARNING: Could not recover jumptable at 0x000140021948. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QWidget::keyPressEvent(param_1);
    return;
  }
  FUN_1400201d0((longlong)param_1);
  return;
}

