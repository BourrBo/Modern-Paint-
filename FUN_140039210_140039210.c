// FUN_140039210 @ 140039210

QImage * FUN_140039210(QImage *param_1,int *param_2,uint param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint uVar6;
  QColor *pQVar7;
  undefined8 *puVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  QPainter local_198 [8];
  QBrush local_190 [8];
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  double local_168;
  double local_160;
  undefined8 local_158 [2];
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  double local_118;
  undefined8 local_110;
  double local_108;
  double local_100;
  
  QImage::QImage(param_1,param_2,4);
  local_110 = (double)((ulonglong)local_110._6_2_ << 0x30);
  local_118 = 1.2657600664363697e-250;
  local_110 = (double)CONCAT44(local_110._4_4_,0x18180808);
  QImage::fill((QColor *)param_1);
  QPainter::QPainter(local_198,(QPaintDevice *)param_1);
  QPainter::setRenderHint(local_198,1,1);
  puVar8 = local_158;
  uVar6 = (param_3 * 0x25) % 0x168;
  QColor::fromHsv((int)puVar8,uVar6,0xdc,0xff);
  QColor::fromHsv((int)local_148,(uVar6 + 0x78) % 0x168,0xdc,0xff);
  QColor::fromHsv((int)local_138,(uVar6 + 0xf0) % 0x168,0xdc,0xff);
  QColor::fromHsv((int)local_128,(uVar6 + 0x3c) % 0x168,0xdc,0xff);
  dVar5 = DAT_14005c238;
  dVar4 = DAT_14005c230;
  dVar3 = DAT_14005c228;
  dVar2 = DAT_14005c220;
  dVar1 = DAT_14005c218;
  dVar10 = 0.0;
  iVar9 = 0;
  dVar11 = 0.0;
  while( true ) {
    local_160 = (double)param_2[1] * (dVar10 * dVar1 + dVar2);
    local_168 = (dVar11 * dVar3 + dVar4) * (double)*param_2;
    QRadialGradient::QRadialGradient((QRadialGradient *)&local_118,(QPointF *)&local_168,dVar5);
    local_178 = *puVar8;
    pQVar7 = (QColor *)0x82;
    local_170 = puVar8[1];
    dVar10 = (double)QColor::setAlpha((int)(QPen *)&local_178);
    QGradient::setColorAt(dVar10,pQVar7);
    local_188 = *puVar8;
    pQVar7 = (QColor *)0x0;
    local_180 = puVar8[1];
    dVar10 = (double)QColor::setAlpha((int)&local_188);
    QGradient::setColorAt(dVar10,pQVar7);
    QBrush::QBrush(local_190,(QGradient *)&local_118);
    QImage::rect();
    QPainter::fillRect((QRect *)local_198,(QBrush *)&local_168);
    iVar9 = iVar9 + 1;
    puVar8 = puVar8 + 2;
    QBrush::~QBrush(local_190);
    QRadialGradient::~QRadialGradient((QRadialGradient *)&local_118);
    if (iVar9 == 4) break;
    dVar11 = (double)iVar9;
    dVar10 = FUN_14004de50(dVar11);
  }
  local_118 = -NAN;
  local_110 = (double)CONCAT26(local_110._6_2_,0xffffffff);
  QBrush::QBrush((QBrush *)&local_168,(QRadialGradient *)&local_118,1);
  QPen::QPen((QPen *)&local_178,(QBrush *)&local_168,DAT_14005c198,1,0x10,0x40);
  QPainter::setPen((QPen *)local_198);
  QPen::~QPen((QPen *)&local_178);
  QBrush::~QBrush((QBrush *)&local_168);
  QPainter::setBrush(local_198,0);
  local_118 = (double)(param_3 % 0x14 + 0x1e);
  local_108 = local_118 + local_118;
  local_110 = (double)(param_2[1] / 2) - local_118;
  local_118 = (double)(*param_2 / 2) - local_118;
  local_100 = local_108;
  QPainter::drawEllipse((QRectF *)local_198);
  QPainter::~QPainter(local_198);
  return param_1;
}

