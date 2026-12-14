// FUN_140025140 @ 140025140

QIcon * FUN_140025140(QIcon *param_1,char param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  QPainterPath local_148 [8];
  QPainter local_140 [8];
  undefined8 local_138;
  undefined4 local_130;
  undefined2 local_12c;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  QPixmap local_d8 [32];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  
  QPixmap::QPixmap(local_d8,0x14,0x14);
  QColor::QColor((QColor *)&local_98,0x13);
  QPixmap::fill((QColor *)local_d8);
  QPainter::QPainter(local_140,(QPaintDevice *)local_d8);
  QPainter::setRenderHint(local_140,1,1);
  local_130 = 0x6e6e5858;
  local_138 = 0x4646ffff00000001;
  local_12c = 0;
  QBrush::QBrush((QBrush *)&local_98,&local_138,1);
  QPen::QPen((QPen *)&local_b8,(QBrush *)&local_98,DAT_14005a580,1,0x10,0x40);
  QPainter::setPen((QPen *)local_140);
  QPen::~QPen((QPen *)&local_b8);
  QBrush::~QBrush((QBrush *)&local_98);
  QPainter::setBrush(local_140,0);
  QPainterPath::QPainterPath(local_148);
  uVar2 = DAT_14005a590;
  uVar1 = DAT_14005a588;
  local_128 = DAT_14005a588;
  local_120 = DAT_14005a590;
  QPainterPath::moveTo((QPointF *)local_148);
  uVar3 = DAT_14005a5a0;
  local_100 = uVar2;
  local_110 = uVar1;
  local_108 = DAT_14005a598;
  local_118 = DAT_14005a5a0;
  QPainterPath::quadTo((QPointF *)local_148,(QPointF *)&local_118);
  local_e8 = uVar1;
  local_e0 = uVar2;
  local_f8 = uVar3;
  local_f0 = DAT_14005a5a8;
  QPainterPath::quadTo((QPointF *)local_148,(QPointF *)&local_f8);
  QPainter::drawPath((QPainterPath *)local_140);
  QPainter::setPen(local_140,0);
  QBrush::QBrush((QBrush *)&local_98,&local_138,1);
  QPainter::setBrush((QBrush *)local_140);
  QBrush::~QBrush((QBrush *)&local_98);
  local_a8 = DAT_14005a5c0;
  local_b8 = DAT_14005a5b0;
  local_a0 = DAT_14005a5c0;
  local_b0 = DAT_14005a5b8;
  QPainter::drawEllipse((QRectF *)local_140);
  if (param_2 == '\0') {
    local_98 = 0xd2d2ffff00000001;
    local_90 = CONCAT26(local_90._6_2_,0x50505050);
    QBrush::QBrush((QBrush *)&local_b8,(QBrush *)&local_98,1);
    QPen::QPen((QPen *)&local_e8,(QPen *)&local_b8,DAT_14005a5c8,1,0x10,0x40);
    QPainter::setPen((QPen *)local_140);
    QPen::~QPen((QPen *)&local_e8);
    QBrush::~QBrush((QBrush *)&local_b8);
    local_98 = DAT_14005a5d0;
    local_90 = DAT_14005a5d8;
    local_88 = DAT_14005a5e0;
    local_80 = DAT_14005a5e8;
    QPainter::drawLines((QLineF *)local_140,(int)(QBrush *)&local_98);
  }
  QPainter::end();
  QIcon::QIcon(param_1,local_d8);
  QPainterPath::~QPainterPath(local_148);
  QPainter::~QPainter(local_140);
  QPixmap::~QPixmap(local_d8);
  return param_1;
}

