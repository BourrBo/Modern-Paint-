// FUN_1400388b0 @ 1400388b0

QPaintDevice * FUN_1400388b0(QPaintDevice *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  QColor *pQVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  QPainter local_c8 [8];
  QBrush local_c0 [8];
  int local_b8 [3];
  int local_ac;
  ushort uStack_aa;
  QLinearGradient local_a8 [104];
  
  QImage::QImage((QImage *)param_1,param_2,4);
  QPainter::QPainter(local_c8,param_1);
  uVar6 = (param_3 * 0x1f) % 0x3c;
  uVar2 = (param_3 * 0x1f + 0x28) % 300 + 0x28;
  uVar1 = param_3 % 0x3c + 0x104;
  QLinearGradient::QLinearGradient(local_a8,0.0,0.0,0.0,(double)param_2[1]);
  pQVar4 = (QColor *)(ulonglong)uVar6;
  iVar3 = (int)(QBrush *)local_b8;
  dVar7 = (double)QColor::fromHsv(iVar3,uVar6,0xd2,0xff);
  QGradient::setColorAt(dVar7,pQVar4);
  pQVar4 = (QColor *)(ulonglong)uVar2;
  dVar7 = (double)QColor::fromHsv(iVar3,uVar2,0xdc,0xd2);
  QGradient::setColorAt(dVar7,pQVar4);
  pQVar4 = (QColor *)(ulonglong)uVar1;
  dVar7 = (double)QColor::fromHsv(iVar3,uVar1,0xb4,0x5a);
  QGradient::setColorAt(dVar7,pQVar4);
  QBrush::QBrush(local_c0,(QGradient *)local_a8);
  QImage::rect();
  QPainter::fillRect((QRect *)local_c8,(QBrush *)local_b8);
  QBrush::~QBrush(local_c0);
  local_b8[2] = 0xaaaae8e8;
  local_ac = (uint)uStack_aa << 0x10;
  local_b8[0] = 1;
  local_b8[1] = -1;
  QBrush::QBrush(local_c0,(QBrush *)local_b8,1);
  QPainter::setBrush((QBrush *)local_c8);
  QBrush::~QBrush(local_c0);
  QPainter::setPen(local_c8,0);
  iVar3 = (param_2[1] * 2) / 3;
  iVar5 = param_3 % 0x28 + *param_2 / 2;
  local_b8[2] = iVar5 + 0xd;
  local_ac = iVar3 + 0x21;
  local_b8[1] = iVar3 + -0x22;
  local_b8[0] = iVar5 + -0x36;
  QPainter::drawEllipse((QRect *)local_c8);
  QLinearGradient::~QLinearGradient(local_a8);
  QPainter::~QPainter(local_c8);
  return param_1;
}

