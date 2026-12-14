// FUN_140028630 @ 140028630

void FUN_140028630(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  QListWidgetItem *pQVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  QListWidgetItem *this;
  QString *pQVar10;
  undefined8 *puVar11;
  QHBoxLayout *this_00;
  QToolButton *this_01;
  QLabel *pQVar12;
  longlong lVar13;
  QString *pQVar14;
  bool bVar15;
  longlong lVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 in_stack_fffffffffffffdf8;
  undefined4 uVar20;
  undefined4 *in_stack_fffffffffffffe00;
  undefined4 uVar21;
  int local_1c4;
  ulonglong local_1a8;
  int local_160;
  int local_15c;
  char *local_158;
  longlong local_150;
  longlong local_148;
  char *local_140;
  char *local_138;
  undefined8 local_130;
  QPainter local_120 [8];
  longlong local_118;
  undefined1 local_110;
  char local_10f;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined8 local_d0;
  int *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  int *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  
  if (*(longlong *)(param_1 + 0x28) == 0) {
    return;
  }
  local_118 = *(longlong *)(param_1 + 0x30);
  local_110 = 0;
  if (local_118 != 0) {
    local_110 = QObject::blockSignals(SUB81(local_118,0));
  }
  local_10f = '\0';
  QListWidget::clear();
  plVar2 = *(longlong **)(param_1 + 0x28);
  lVar13 = plVar2[1];
  lVar16 = *plVar2;
  lVar19 = lVar13 - lVar16 >> 3;
  if (lVar19 != 0) {
    lVar18 = 0;
    do {
      local_15c = (int)lVar19;
      if (plVar2[3] == *(longlong *)(lVar16 + lVar18 * 8)) {
        local_160 = (int)lVar18;
        if (-1 < local_15c + -1) goto LAB_1400286fd;
        goto LAB_140028f9a;
      }
      lVar18 = lVar18 + 1;
    } while (lVar19 != lVar18);
    local_160 = -1;
    if (-1 < local_15c + -1) {
LAB_1400286fd:
      local_15c = local_15c + -1;
      local_1a8 = (ulonglong)local_15c;
      local_1c4 = local_15c;
      do {
        uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffe00 >> 0x20);
        uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
        if ((local_1a8 < (ulonglong)(lVar13 - lVar16 >> 3)) &&
           (puVar3 = *(undefined8 **)(lVar16 + local_1a8 * 8), puVar3 != (undefined8 *)0x0)) {
          this = operator_new(0x28);
          QListWidgetItem::QListWidgetItem(this,*(QListWidget **)(param_1 + 0x30),0);
          pcVar4 = *(code **)(*(longlong *)this + 0x20);
          QVariant::QVariant((QVariant *)&local_98,0x2c0000000a);
          (*pcVar4)(this,0xd,(QVariant *)&local_98);
          QVariant::~QVariant((QVariant *)&local_98);
          uVar5 = *(undefined8 *)(param_1 + 0x30);
          uVar9 = QListWidget::count();
          QListWidget::insertItem((int)uVar5,(QListWidgetItem *)(ulonglong)uVar9);
          pQVar6 = *(QListWidgetItem **)(param_1 + 0x30);
          pQVar10 = operator_new(0x28);
          QWidget::QWidget((QWidget *)pQVar10,pQVar6,0);
          local_130 = 8;
          local_138 = "layerRow";
          QObject::setObjectName(pQVar10,&local_138);
          QWidget::setAutoFillBackground(SUB81(pQVar10,0));
          if (local_1c4 == local_160) {
            local_140 = 
            "QWidget#layerRow { background-color: rgba(31, 111, 235, 45); border-radius: 8px; }";
            lVar13 = 0;
            do {
              local_148 = lVar13 + 1;
              lVar16 = lVar13 + 1;
              lVar13 = local_148;
            } while ("QWidget#layerRow { background-color: rgba(31, 111, 235, 45); border-radius: 8px; }"
                     [lVar16] != '\0');
          }
          else {
            local_140 = "QWidget#layerRow { background-color: transparent; }";
            lVar13 = 0;
            do {
              local_148 = lVar13 + 1;
              lVar16 = lVar13 + 1;
              lVar13 = local_148;
            } while ("QWidget#layerRow { background-color: transparent; }"[lVar16] != '\0');
          }
          QString::fromUtf8((QFont *)&local_b8,&local_148);
          lVar13 = 0;
          do {
            local_150 = lVar13 + 1;
            lVar16 = lVar13 + 1;
            lVar13 = local_150;
          } while (" QToolButton { padding: 0px; margin: 0px; }"[lVar16] != '\0');
          local_158 = " QToolButton { padding: 0px; margin: 0px; }";
          puVar11 = (undefined8 *)QString::append((QFont *)&local_b8,&local_158);
          local_98 = (int *)*puVar11;
          *puVar11 = 0;
          local_90 = puVar11[1];
          puVar11[1] = 0;
          local_88 = puVar11[2];
          puVar11[2] = 0;
          QWidget::setStyleSheet(pQVar10);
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
            }
          }
          this_00 = operator_new(0x20);
          QHBoxLayout::QHBoxLayout(this_00,(QWidget *)pQVar10);
          QLayout::setContentsMargins((int)this_00,6,4,6);
          (**(code **)(*(longlong *)this_00 + 0x68))(this_00,6);
          this_01 = operator_new(0x28);
          QToolButton::QToolButton(this_01,(QWidget *)pQVar10);
          bVar15 = SUB81(this_01,0);
          QAbstractButton::setCheckable(bVar15);
          QAbstractButton::setChecked(bVar15);
          QToolButton::setAutoRaise(bVar15);
          QWidget::setFixedSize((int)this_01,0x16);
          local_e8 = 0x1200000012;
          QAbstractButton::setIconSize(this_01);
          FUN_140025140((QIcon *)&local_98,*(char *)(puVar3 + 6));
          QAbstractButton::setIcon((QIcon *)this_01);
          QIcon::~QIcon((QIcon *)&local_98);
          local_140 = "Hide layer";
          if (*(char *)(puVar3 + 6) == '\0') {
            local_140 = "Show layer";
          }
          local_148 = 0;
          do {
            local_148 = local_148 + 1;
          } while (local_140[local_148] != '\0');
          QString::fromUtf8((QVariant *)&local_98,&local_148);
          QWidget::setToolTip((QString *)this_01);
          if (local_98 != (int *)0x0) {
            LOCK();
            *local_98 = *local_98 + -1;
            UNLOCK();
            if (*local_98 == 0) {
              free(local_98);
            }
          }
          pQVar12 = operator_new(0x28);
          QLabel::QLabel(pQVar12,pQVar10,0);
          iVar1 = *(int *)((longlong)puVar3 + 0x3c);
          QPixmap::QPixmap((QPixmap *)&local_d8,0x12,0x12);
          QColor::QColor((QColor *)&local_98,0x13);
          QPixmap::fill((QColor *)&local_d8);
          QPainter::QPainter(local_120,(QPaintDevice *)&local_d8);
          QPainter::setRenderHint(local_120,1);
          iVar17 = (int)(QVariant *)&local_98;
          if (iVar1 == 2) {
            local_90 = (ulonglong)local_90._6_2_ << 0x30;
            local_98 = (int *)0x2828ffff00000001;
            local_90 = CONCAT44(local_90._4_4_,0x5f5fa0a0);
            QBrush::QBrush((QBrush *)&local_e8,(QVariant *)&local_98,1);
            QPen::QPen((QPen *)&local_b8,(QBrush *)&local_e8,DAT_14005a618,1,CONCAT44(uVar20,0x10),
                       CONCAT44(uVar21,0x40));
            QPainter::setPen((QPen *)local_120);
            QPen::~QPen((QPen *)&local_b8);
            QBrush::~QBrush((QBrush *)&local_e8);
            QPainter::setBrush(local_120,0);
            local_98 = (int *)0x500000002;
            local_90 = 0xc00000009;
            QPainter::drawRects((QRect *)local_120,iVar17);
            local_98 = (int *)0x200000008;
            local_90 = 0x90000000f;
            QPainter::drawEllipse((QRect *)local_120);
          }
          else if (iVar1 < 3) {
            iVar17 = (int)(QFont *)&local_b8;
            if (iVar1 == 0) {
              local_98 = (int *)0x1f1fffff00000001;
              local_90._0_6_ = 0xebeb6f6f;
              QBrush::QBrush((QBrush *)&local_e8,(QVariant *)&local_98,1);
              QPen::QPen((QPen *)&local_b8,(QBrush *)&local_e8,DAT_14005a5f0,1,CONCAT44(uVar20,0x20)
                         ,CONCAT44(uVar21,0x40));
              QPainter::setPen((QPen *)local_120);
              QPen::~QPen((QPen *)&local_b8);
              QBrush::~QBrush((QBrush *)&local_e8);
              uVar8 = DAT_14005a608;
              uVar7 = DAT_14005a600;
              uVar5 = DAT_14005a5f8;
              local_b0 = DAT_14005a5f8;
              local_b8 = DAT_14005a5e8;
              local_a8 = DAT_14005a600;
              local_a0 = DAT_14005a608;
              QPainter::drawLines((QLineF *)local_120,iVar17);
              QPainter::setPen(local_120,0);
              local_90 = CONCAT26(local_90._6_2_,0xebeb6f6f);
              local_98 = (int *)0x1f1fffff00000001;
              QBrush::QBrush((QBrush *)&local_b8,(QVariant *)&local_98,1);
              QPainter::setBrush((QBrush *)local_120);
              QBrush::~QBrush((QBrush *)&local_b8);
              QPainterPath::QPainterPath((QPainterPath *)&local_98);
              local_e8 = uVar7;
              local_e0 = uVar8;
              QPainterPath::moveTo((QPointF *)&local_98);
              local_f8 = DAT_14005a5e0;
              local_f0 = DAT_14005a5c8;
              QPainterPath::lineTo((QPointF *)&local_98);
              local_108 = uVar5;
              local_100 = DAT_14005a610;
              QPainterPath::lineTo((QPointF *)&local_98);
              QPainterPath::closeSubpath();
              QPainter::drawPath((QPainterPath *)local_120);
              QPainterPath::~QPainterPath((QPainterPath *)&local_98);
            }
            else if (iVar1 == 1) {
              local_98 = (int *)&DAT_bebeffff00000001;
              local_90 = CONCAT26(local_90._6_2_,0x28288282);
              QPainter::setPen((QColor *)local_120);
              lVar13 = 0;
              do {
                local_148 = lVar13 + 1;
                lVar16 = lVar13 + 1;
                lVar13 = local_148;
              } while ("Arial"[lVar16] != '\0');
              local_140 = "Arial";
              QString::fromUtf8((QVariant *)&local_98,&local_148);
              QFont::QFont((QFont *)&local_b8,(QString *)&local_98,0xc,700,false);
              QPainter::setFont((QFont *)local_120);
              QFont::~QFont((QFont *)&local_b8);
              if (local_98 != (int *)0x0) {
                LOCK();
                *local_98 = *local_98 + -1;
                UNLOCK();
                if (*local_98 == 0) {
                  free(local_98);
                }
              }
              local_148 = 1;
              local_140 = "T";
              QString::fromUtf8((QVariant *)&local_98,&local_148);
              QPixmap::rect();
              QPainter::drawText((QRect *)local_120,iVar17,(QString *)0x84,(QRect *)&local_98);
              if (local_98 != (int *)0x0) {
                LOCK();
                *local_98 = *local_98 + -1;
                UNLOCK();
                if (*local_98 == 0) {
                  free(local_98);
                }
              }
            }
          }
          else if (iVar1 == 3) {
            local_98 = (int *)0x8282ffff00000001;
            local_90._0_6_ = 0xcdcd5050;
            QBrush::QBrush((QBrush *)&local_e8,(QVariant *)&local_98,1);
            QPen::QPen((QPen *)&local_b8,(QBrush *)&local_e8,DAT_14005a620,1,CONCAT44(uVar20,0x10),
                       CONCAT44(uVar21,0x40));
            QPainter::setPen((QPen *)local_120);
            QPen::~QPen((QPen *)&local_b8);
            QBrush::~QBrush((QBrush *)&local_e8);
            local_98 = (int *)0x7878969600000001;
            local_90 = CONCAT26(local_90._6_2_,0xbebe5a5a);
            QBrush::QBrush((QBrush *)&local_b8,(QVariant *)&local_98,1);
            QPainter::setBrush((QBrush *)local_120);
            QBrush::~QBrush((QBrush *)&local_b8);
            local_98 = (int *)0x600000003;
            local_90 = 0xe0000000c;
            QPainter::drawRects((QRect *)local_120,iVar17);
            QPainter::setPen(local_120,0);
            local_98 = (int *)0x8282ffff00000001;
            local_90 = CONCAT26(local_90._6_2_,0xcdcd5050);
            QBrush::QBrush((QBrush *)&local_b8,(QVariant *)&local_98,1);
            QPainter::setBrush((QBrush *)local_120);
            QBrush::~QBrush((QBrush *)&local_b8);
            local_88 = DAT_14005a630;
            local_98 = DAT_14005a628;
            local_80 = DAT_14005a630;
            local_90 = DAT_14005a5f0;
            QPainter::drawEllipse((QRectF *)local_120);
          }
          QPainter::end();
          QPainter::~QPainter(local_120);
          QLabel::setPixmap((QPixmap *)pQVar12);
          QPixmap::~QPixmap((QPixmap *)&local_d8);
          QWidget::setFixedSize((int)pQVar12,0x14);
          iVar1 = *(int *)((longlong)puVar3 + 0x3c);
          lVar13 = 0;
          if (iVar1 == 2) {
            local_140 = "Shape Layer";
            do {
              local_148 = lVar13 + 1;
              lVar16 = lVar13 + 1;
              lVar13 = local_148;
            } while ("Shape Layer"[lVar16] != '\0');
LAB_14002923a:
            QString::fromUtf8((QVariant *)&local_98,&local_148);
          }
          else {
            if (iVar1 == 3) {
              local_140 = "Fill Layer";
              do {
                local_148 = lVar13 + 1;
                lVar16 = lVar13 + 1;
                lVar13 = local_148;
              } while ("Fill Layer"[lVar16] != '\0');
              goto LAB_14002923a;
            }
            if (iVar1 == 1) {
              local_140 = "Text Layer";
              do {
                local_148 = lVar13 + 1;
                lVar16 = lVar13 + 1;
                lVar13 = local_148;
              } while ("Text Layer"[lVar16] != '\0');
              goto LAB_14002923a;
            }
            do {
              local_148 = lVar13 + 1;
              lVar16 = lVar13 + 1;
              lVar13 = local_148;
            } while ("Paint Layer"[lVar16] != '\0');
            local_140 = "Paint Layer";
            QString::fromUtf8((QVariant *)&local_98,&local_148);
          }
          QWidget::setToolTip((QString *)pQVar12);
          if (local_98 != (int *)0x0) {
            LOCK();
            *local_98 = *local_98 + -1;
            UNLOCK();
            if (*local_98 == 0) {
              free(local_98);
            }
          }
          QWidget::setAttribute(pQVar12,0x33,1);
          local_90 = puVar3[1];
          local_98 = (int *)*puVar3;
          local_88 = puVar3[2];
          if (local_98 != (int *)0x0) {
            LOCK();
            *local_98 = *local_98 + 1;
            UNLOCK();
          }
          pQVar14 = operator_new(0x28);
          QLabel::QLabel((QLabel *)pQVar14,(QVariant *)&local_98,pQVar10,0);
          if (local_98 != (int *)0x0) {
            LOCK();
            *local_98 = *local_98 + -1;
            UNLOCK();
            if (*local_98 == 0) {
              free(local_98);
            }
          }
          QWidget::setAttribute(pQVar14,0x33,1);
          if (*(char *)(puVar3 + 6) == '\0') {
            lVar13 = 0;
            do {
              local_148 = lVar13 + 1;
              lVar16 = lVar13 + 1;
              lVar13 = local_148;
            } while ("color: #7a8694; font-style: italic;"[lVar16] != '\0');
            local_140 = "color: #7a8694; font-style: italic;";
            QString::fromUtf8((QVariant *)&local_98,&local_148);
            QWidget::setStyleSheet(pQVar14);
            if (local_98 != (int *)0x0) {
              LOCK();
              *local_98 = *local_98 + -1;
              UNLOCK();
              if (*local_98 == 0) {
                free(local_98);
              }
            }
          }
          local_d0 = 0;
          local_d8 = toggled_exref;
          in_stack_fffffffffffffe00 = operator_new(0x30);
          pcVar4 = staticMetaObject_exref;
          *in_stack_fffffffffffffe00 = 1;
          *(code **)(in_stack_fffffffffffffe00 + 2) = FUN_1400255a0;
          *(longlong *)(in_stack_fffffffffffffe00 + 4) = param_1;
          *(QToolButton **)(in_stack_fffffffffffffe00 + 6) = this_01;
          *(QString **)(in_stack_fffffffffffffe00 + 8) = pQVar14;
          *(undefined8 **)(in_stack_fffffffffffffe00 + 10) = puVar3;
          in_stack_fffffffffffffdf8 = 0;
          QObject::connectImpl
                    ((Connection *)&local_f8,this_01,(QPixmap *)&local_d8,param_1,0,
                     in_stack_fffffffffffffe00,0,0,pcVar4);
          QMetaObject::Connection::~Connection((Connection *)&local_f8);
          QBoxLayout::addWidget(this_00,this_01,0,0);
          QBoxLayout::addWidget(this_00,pQVar12,0,0);
          QBoxLayout::addWidget(this_00,pQVar14,0,0);
          QBoxLayout::addStretch((int)this_00);
          QListWidget::setItemWidget(pQVar6,(QWidget *)this);
        }
        local_1c4 = local_1c4 + -1;
        local_1a8 = local_1a8 - 1;
        if (local_1c4 == -1) goto LAB_140028f90;
        lVar13 = (*(longlong **)(param_1 + 0x28))[1];
        lVar16 = **(longlong **)(param_1 + 0x28);
      } while( true );
    }
  }
LAB_140028fb2:
  FUN_140024e60(param_1);
  if ((local_118 != 0) && (local_10f == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x000140029617. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QObject::blockSignals(SUB81(local_118,0));
    return;
  }
  return;
LAB_140028f90:
  if (local_160 != -1) {
LAB_140028f9a:
    QListWidget::setCurrentRow((int)*(undefined8 *)(param_1 + 0x30));
  }
  goto LAB_140028fb2;
}

