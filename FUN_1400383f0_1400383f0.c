// FUN_1400383f0 @ 1400383f0

QImage * FUN_1400383f0(QImage *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  QPainter local_a60 [8];
  QPen local_a58 [8];
  int local_a50;
  uint local_a4c;
  double local_a48;
  undefined8 local_a40;
  double local_a38;
  double local_a30;
  QRandomGenerator local_a28 [2536];
  
  QImage::QImage(param_1,param_2,4);
  QColor::fromHsv((int)local_a28,(param_3 * 0x1d + 0xb4U) % 0x168,0x96,0x96);
  QImage::fill((QColor *)param_1);
  QPainter::QPainter(local_a60,(QPaintDevice *)param_1);
  QPainter::setRenderHint(local_a60,1,1);
  local_a50 = param_3 + 0x2bd;
  QRandomGenerator::QRandomGenerator(local_a28,(uint *)&local_a50,&local_a4c);
  local_a40 = (double)((ulonglong)local_a40._6_2_ << 0x30);
  local_a48 = -7.307460158786157e+211;
  local_a40._0_4_ = 0xfffffafa;
  QBrush::QBrush((QBrush *)&local_a50,&local_a48,1);
  QPen::QPen(local_a58,(QBrush *)&local_a50,DAT_14005c180,1,0x10,0x40);
  QPainter::setPen((QPen *)local_a60);
  QPen::~QPen(local_a58);
  QBrush::~QBrush((QBrush *)&local_a50);
  local_a48 = -7.163066474599061e+211;
  local_a40 = (double)CONCAT26(local_a40._6_2_,0xfffffafa);
  QBrush::QBrush((QBrush *)&local_a50,&local_a48,1);
  QPainter::setBrush((QBrush *)local_a60);
  iVar6 = 0x32;
  QBrush::~QBrush((QBrush *)&local_a50);
  do {
    uVar1 = *param_2;
    uVar3 = QRandomGenerator::_fillRange(local_a28,0);
    uVar2 = param_2[1];
    uVar4 = QRandomGenerator::_fillRange(local_a28,0);
    uVar5 = QRandomGenerator::_fillRange(local_a28,0);
    dVar7 = (double)((uVar5 >> 0x1c) + 4);
    uVar5 = QRandomGenerator::_fillRange(local_a28,0);
    local_a38 = (double)((uVar5 >> 0x1c) + 4);
    local_a48 = (double)(int)((ulonglong)uVar3 * (ulonglong)uVar1 >> 0x20) - local_a38;
    local_a38 = local_a38 + local_a38;
    local_a40 = (double)(int)((ulonglong)uVar2 * (ulonglong)uVar4 >> 0x20) - dVar7;
    local_a30 = dVar7 + dVar7;
    QPainter::drawEllipse((QRectF *)local_a60);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  QPainter::~QPainter(local_a60);
  return param_1;
}

