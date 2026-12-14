// FUN_140038b70 @ 140038b70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

QImage * FUN_140038b70(QImage *param_1,undefined8 param_2,uint param_3)

{
  short sVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  double local_178;
  double local_170;
  QPainterPath local_168 [8];
  QPainter local_160 [8];
  undefined8 local_158;
  int local_150;
  undefined4 local_14c;
  undefined8 local_148;
  int local_140;
  undefined4 local_13c;
  double local_138;
  undefined8 local_130;
  double local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  double local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  
  QImage::QImage(param_1,param_2,4);
  sVar1 = (short)(param_3 % 3) * 8;
  local_f8 = (double)CONCAT26((sVar1 + 0xeb) * 0x101,0xffff00000001);
  local_f0 = (double)((ulonglong)local_f0._6_2_ << 0x30);
  local_f0._0_4_ = CONCAT22((sVar1 + 0xdd) * 0x101,(sVar1 + 0xe5) * 0x101);
  QImage::fill((QColor *)param_1);
  QPainter::QPainter(local_160,(QPaintDevice *)param_1);
  QPainter::setRenderHint(local_160,1,1);
  uVar10 = (param_3 * 0x17) % 0x168;
  iVar11 = (int)&local_f8;
  QColor::fromHsv(iVar11,uVar10,0x78,0x3c);
  QBrush::QBrush((QBrush *)&local_108,&local_f8,1);
  uVar2 = DAT_14005c198;
  QPen::QPen((QPen *)&local_118,(QBrush *)&local_108,DAT_14005c198,1,0x20,0x40);
  QPainter::setPen((QPen *)local_160);
  QPen::~QPen((QPen *)&local_118);
  QBrush::~QBrush((QBrush *)&local_108);
  dVar13 = (double)(param_3 & 3) * DAT_14005c1a0 + DAT_14005c190;
  QPainterPath::QPainterPath(local_168);
  dVar3 = DAT_14005c1a8;
  local_138 = DAT_14005c1a8;
  local_130 = DAT_14005c1b0;
  QPainterPath::moveTo((QPointF *)local_168);
  local_108 = dVar3;
  local_128 = dVar13 * _DAT_14005c1d0;
  local_100 = DAT_14005c1b8;
  local_118 = DAT_14005c1c0;
  local_110 = DAT_14005c1c8;
  local_120 = DAT_14005c1d8;
  QPainterPath::cubicTo((QPointF *)local_168,(QPointF *)&local_128,(QPointF *)&local_118);
  QPainter::drawPath((QPainterPath *)local_160);
  QColor::fromHsv(iVar11,(uVar10 + 0x78) % 0x168,200,0x96);
  QBrush::QBrush((QBrush *)&local_108,&local_f8,1);
  QPen::QPen((QPen *)&local_118,(QBrush *)&local_108,uVar2,1,0x10,0x40);
  QPainter::setPen((QPen *)local_160);
  iVar12 = param_3 % 3 + 5;
  iVar11 = 0;
  QPen::~QPen((QPen *)&local_118);
  QBrush::~QBrush((QBrush *)&local_108);
  uVar9 = DAT_14005c210;
  uVar8 = DAT_14005c208;
  dVar7 = DAT_14005c200;
  dVar6 = DAT_14005c1f8;
  dVar5 = DAT_14005c1f0;
  dVar4 = DAT_14005c1e8;
  dVar13 = DAT_14005c1e0 / (double)iVar12;
  do {
    FUN_1400528e0((double)iVar11 * dVar13,&local_170,&local_178);
    local_e8 = uVar8;
    local_e0 = uVar9;
    local_f8 = (local_178 * dVar4 + dVar3) - dVar5;
    local_f0 = (local_170 * dVar4 + dVar6) - dVar7;
    QPainter::drawEllipse((QRectF *)local_160);
    iVar11 = iVar11 + 1;
  } while (iVar12 != iVar11);
  local_f8 = 1.3458102991685647e-163;
  local_f0 = (double)CONCAT26(local_f0._6_2_,0x3c3c5a5a);
  QBrush::QBrush((QBrush *)&local_108,&local_f8,1);
  QPen::QPen((QPen *)&local_118,(QBrush *)&local_108,uVar2,1,0x10,0x40);
  QPainter::setPen((QPen *)local_160);
  QPen::~QPen((QPen *)&local_118);
  QBrush::~QBrush((QBrush *)&local_108);
  local_13c = 0x78;
  local_148 = 0x8c000000a8;
  local_140 = param_3 % 0x14 + 0x82;
  QPainter::drawLines((QLine *)local_160,(int)&local_148);
  local_14c = 100;
  local_158 = 0x78000000ac;
  local_150 = 0xd2 - param_3 % 0x14;
  QPainter::drawLines((QLine *)local_160,(int)&local_158);
  QPainterPath::~QPainterPath(local_168);
  QPainter::~QPainter(local_160);
  return param_1;
}

