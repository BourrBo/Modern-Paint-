// FUN_140023c10 @ 140023c10

void FUN_140023c10(longlong param_1,QPen *param_2,int *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  QPen local_70 [8];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  
  QBrush::QBrush((QBrush *)&local_68,3,1);
  uVar1 = DAT_14005a578;
  QPen::QPen(local_70,(QBrush *)&local_68,DAT_14005a578,1,0x10,0x40);
  QPainter::setPen(param_2);
  QPen::~QPen(local_70);
  QBrush::~QBrush((QBrush *)&local_68);
  QPainter::setBrush(param_2,0);
  iVar3 = *(int *)(param_1 + 8);
  uVar2 = iVar3 - (iVar3 >> 0x1f) & 0xfffffffe;
  local_68 = *param_3 - iVar3 / 2;
  local_64 = param_3[1] - iVar3 / 2;
  local_60 = (uVar2 - 1) + local_68;
  local_5c = (uVar2 - 1) + local_64;
  QPainter::drawEllipse((QRect *)param_2);
  QBrush::QBrush((QBrush *)&local_68,2,1);
  QPen::QPen(local_70,(QBrush *)&local_68,uVar1,2,0x10,0x40);
  QPainter::setPen(param_2);
  QPen::~QPen(local_70);
  QBrush::~QBrush((QBrush *)&local_68);
  iVar3 = *(int *)(param_1 + 8) / 2 + 1;
  local_68 = *param_3 - iVar3;
  local_64 = param_3[1] - iVar3;
  local_60 = iVar3 * 2 + -1 + local_68;
  local_5c = iVar3 * 2 + -1 + local_64;
  QPainter::drawEllipse((QRect *)param_2);
  return;
}

