// FUN_14001b3a0 @ 14001b3a0

void FUN_14001b3a0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  longlong *plVar13;
  int iVar14;
  double dVar15;
  longlong local_1b0;
  QPainter local_178 [8];
  int local_170;
  int iStack_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  uint local_158;
  uint local_154;
  int local_150;
  int local_14c;
  double local_148;
  double local_140;
  double local_138;
  double local_130;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  QPaintDevice local_e8 [16];
  undefined8 local_d8;
  QPixmap local_c8 [16];
  undefined8 local_b8;
  double local_a8;
  undefined8 local_a0;
  double local_98;
  double local_90;
  code *local_88;
  undefined8 local_80;
  double local_78;
  double local_70;
  
  QPainter::QPainter(local_178,(QPaintDevice *)(param_1 + 0x10));
  local_a0 = (double)((ulonglong)local_a0._6_2_ << 0x30);
  local_a8 = 1.572092322923369e-18;
  local_a0 = (double)CONCAT44(local_a0._4_4_,0x3c3c3c3c);
  lVar1 = *(longlong *)(param_1 + 0x20);
  local_88 = (code *)0x0;
  local_80 = CONCAT44(*(int *)(lVar1 + 0x20) - *(int *)(lVar1 + 0x18),
                      *(int *)(lVar1 + 0x1c) - *(int *)(lVar1 + 0x14));
  QPainter::fillRect((QRect *)local_178,(QColor *)&local_88);
  QPainter::setRenderHint(local_178,4,1);
  piVar9 = *(int **)(param_1 + 0x28);
  pcVar11 = ~QPainter_exref;
  if (piVar9 == (int *)0x0) goto LAB_14001bd60;
  if (*(char *)(param_1 + 0x98) == '\0') {
    iVar5 = *piVar9;
    iVar6 = piVar9[1];
    uVar7 = QImage::size();
    if ((iVar5 != (int)uVar7) || (iVar6 != (int)((ulonglong)uVar7 >> 0x20))) {
      piVar9 = *(int **)(param_1 + 0x28);
      goto LAB_14001b4ad;
    }
  }
  else {
LAB_14001b4ad:
    FUN_14002b390(local_e8,(longlong)piVar9);
    QPaintDevice::QPaintDevice((QPaintDevice *)&local_88);
    uVar7 = local_d8;
    local_d8 = 0;
    local_88 = vtable_exref + 0x10;
    local_78 = *(double *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = uVar7;
    QImage::~QImage((QImage *)&local_88);
    QImage::~QImage((QImage *)local_e8);
    *(undefined1 *)(param_1 + 0x98) = 0;
  }
  local_1b0 = param_1 + 0x80;
  iVar5 = QImage::height();
  dVar15 = *(double *)(param_1 + 0x38);
  iVar6 = QImage::width();
  local_164 = *(int *)(param_1 + 0x44);
  local_168 = *(int *)(param_1 + 0x40);
  local_15c = (int)((double)iVar5 * dVar15) + -1 + local_164;
  local_160 = (int)((double)iVar6 * *(double *)(param_1 + 0x38)) + -1 + local_168;
  QPainter::save();
  QPainter::setClipRect(local_178,&local_168,1);
  iStack_16c = (local_15c - local_164) + 1;
  local_170 = (local_160 - local_168) + 1;
  cVar4 = QPixmap::isNull();
  if (((cVar4 != '\0') || (*(int *)(param_1 + 0x78) != local_170)) ||
     (pcVar11 = ~QPainter_exref, *(int *)(param_1 + 0x7c) != iStack_16c)) {
    QPixmap::QPixmap(local_c8,(QSize *)&local_170);
    QPaintDevice::QPaintDevice((QPaintDevice *)&local_88);
    uVar7 = local_b8;
    local_b8 = 0;
    local_88 = vtable_exref + 0x10;
    local_78 = *(double *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x70) = uVar7;
    QPixmap::~QPixmap((QPixmap *)&local_88);
    QPixmap::~QPixmap(local_c8);
    QPainter::QPainter((QPainter *)&local_a8,(QPaintDevice *)(param_1 + 0x60));
    uVar12 = 0;
    if (0 < iStack_16c) {
      do {
        if (0 < local_170) {
          uVar8 = 0;
          do {
            if ((uVar8 / 10 + uVar12 / 10 & 1) == 0) {
              local_88 = (code *)0xc8c8ffff00000001;
              local_80 = CONCAT26(local_80._6_2_,0xc8c8c8c8);
            }
            else {
              local_88 = (code *)0xffffffff00000001;
              local_80 = CONCAT26(local_80._6_2_,0xffffffff);
            }
            uVar10 = uVar8 + 10;
            local_150 = uVar8 + 9;
            local_158 = uVar8;
            local_154 = uVar12;
            local_14c = uVar12 + 9;
            QPainter::fillRect((QRect *)&local_a8,(QColor *)&local_158);
            uVar8 = uVar10;
          } while ((int)uVar10 < local_170);
        }
        uVar12 = uVar12 + 10;
      } while ((int)uVar12 < iStack_16c);
    }
    QPainter::end();
    pcVar11 = ~QPainter_exref;
    *(ulonglong *)(param_1 + 0x78) = CONCAT44(iStack_16c,local_170);
    QPainter::~QPainter((QPainter *)&local_a8);
  }
  local_148 = (double)local_168;
  local_140 = (double)local_164;
  QPainter::drawPixmap((QPointF *)local_178,(QPixmap *)&local_148);
  QPainter::restore();
  iVar5 = QImage::height();
  iVar6 = QImage::width();
  local_78 = (double)iVar6;
  local_88 = (code *)0x0;
  local_80 = 0;
  local_a8 = (double)local_168;
  local_a0 = (double)local_164;
  local_98 = (double)((local_160 - local_168) + 1);
  local_90 = (double)((local_15c - local_164) + 1);
  local_70 = (double)iVar5;
  QPainter::drawImage(local_178,(QPainter *)&local_a8,local_1b0,(QPaintDevice *)&local_88,0);
  if (*(longlong *)(param_1 + 0x28) != 0) {
    QPainter::save();
    QPainter::setClipRect(local_178,&local_168,1);
    local_130 = (double)*(int *)(param_1 + 0x44);
    local_138 = (double)*(int *)(param_1 + 0x40);
    dVar15 = (double)QPainter::translate((QPointF *)local_178);
    QPainter::scale(dVar15,*(double *)(param_1 + 0x38));
    lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x28) + 0x18);
    if (lVar1 != 0) {
      plVar2 = *(longlong **)(lVar1 + 0x48);
      for (plVar13 = *(longlong **)(lVar1 + 0x40); plVar13 != plVar2; plVar13 = plVar13 + 1) {
        plVar3 = (longlong *)*plVar13;
        if (*(char *)((longlong)plVar3 + 0x11) != '\0') {
          (**(code **)(*plVar3 + 0x10))(plVar3,local_178);
        }
      }
    }
    QPainter::restore();
    if ((*(char *)(param_1 + 0x51) != '\0') &&
       (piVar9 = *(int **)(param_1 + 0x28), piVar9 != (int *)0x0)) {
      iVar5 = *piVar9;
      iVar6 = piVar9[1];
      QPainter::save();
      local_80 = CONCAT26(local_80._6_2_,0x64646464);
      local_88 = (code *)0x6464ffff00000001;
      QBrush::QBrush((QBrush *)local_c8,(QPaintDevice *)&local_88,1);
      QPen::QPen((QPen *)&local_a8,(QBrush *)local_c8,DAT_140059c68,3,0x10,0x40);
      QPainter::setPen((QPen *)local_178);
      QPen::~QPen((QPen *)&local_a8);
      QBrush::~QBrush((QBrush *)local_c8);
      if (0 < iVar5) {
        iVar14 = 0;
        do {
          dVar15 = *(double *)(param_1 + 0x38);
          local_128 = (int)((double)iVar14 * dVar15 + (double)*(int *)(param_1 + 0x40));
          local_124 = (int)(dVar15 * 0.0 + (double)*(int *)(param_1 + 0x44));
          local_11c = (int)(dVar15 * (double)iVar6 + (double)*(int *)(param_1 + 0x44));
          local_120 = local_128;
          QPainter::drawLines((QLine *)local_178,(int)&local_128);
          iVar14 = iVar14 + 0x32;
        } while (iVar14 < iVar5);
      }
      if (0 < iVar6) {
        iVar14 = 0;
        do {
          dVar15 = *(double *)(param_1 + 0x38);
          local_114 = (int)((double)iVar14 * dVar15 + (double)*(int *)(param_1 + 0x44));
          local_118 = (int)(dVar15 * 0.0 + (double)*(int *)(param_1 + 0x40));
          local_110 = (int)(dVar15 * (double)iVar5 + (double)*(int *)(param_1 + 0x40));
          local_10c = local_114;
          QPainter::drawLines((QLine *)local_178,(int)&local_118);
          iVar14 = iVar14 + 0x32;
        } while (iVar14 < iVar6);
      }
      QPainter::restore();
    }
  }
  if (*(longlong **)(param_1 + 0x30) != (longlong *)0x0) {
    cVar4 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x48))();
    if (cVar4 != '\0') {
      QPainter::save();
      QPainter::setClipRect(local_178,&local_168,1);
      local_100 = (double)*(int *)(param_1 + 0x44);
      local_108 = (double)*(int *)(param_1 + 0x40);
      dVar15 = (double)QPainter::translate((QPointF *)local_178);
      QPainter::scale(dVar15,*(double *)(param_1 + 0x38));
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x50))
                (*(longlong **)(param_1 + 0x30),local_178);
      QPainter::restore();
    }
    if (((*(longlong **)(param_1 + 0x30) != (longlong *)0x0) &&
        (cVar4 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))(), cVar4 != '\0')) &&
       ((*(int *)(param_1 + 0x54) != 0 || (*(int *)(param_1 + 0x58) != 0)))) {
      QPainter::save();
      QPainter::setClipRect(local_178,&local_168,1);
      local_f0 = (double)*(int *)(param_1 + 0x44);
      local_f8 = (double)*(int *)(param_1 + 0x40);
      dVar15 = (double)QPainter::translate((QPointF *)local_178);
      QPainter::scale(dVar15,*(double *)(param_1 + 0x38));
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x40))
                (*(longlong **)(param_1 + 0x30),local_178,param_1 + 0x54);
      QPainter::restore();
    }
  }
LAB_14001bd60:
  (*pcVar11)(local_178);
  return;
}

