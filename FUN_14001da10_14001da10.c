// FUN_14001da10 @ 14001da10

void FUN_14001da10(longlong param_1,QPen *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  QPen local_60 [8];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  
  QPainter::save();
  QPainter::setRenderHint(param_2,1,1);
  QBrush::QBrush((QBrush *)&local_58,3,1);
  QPen::QPen(local_60,(QBrush *)&local_58,0,1,0x10,0x40);
  QPainter::setPen(param_2);
  QPen::~QPen(local_60);
  QBrush::~QBrush((QBrush *)&local_58);
  QPainter::setBrush(param_2,0);
  iVar2 = *(int *)(param_1 + 8);
  uVar1 = iVar2 - (iVar2 >> 0x1f) & 0xfffffffe;
  local_58 = *param_3 - iVar2 / 2;
  local_54 = param_3[1] - iVar2 / 2;
  local_50 = (uVar1 - 1) + local_58;
  local_4c = (uVar1 - 1) + local_54;
  QPainter::drawEllipse((QRect *)param_2);
  QBrush::QBrush((QBrush *)&local_58,2,1);
  QPen::QPen(local_60,(QBrush *)&local_58,0,2,0x10,0x40);
  QPainter::setPen(param_2);
  QPen::~QPen(local_60);
  QBrush::~QBrush((QBrush *)&local_58);
  iVar2 = *(int *)(param_1 + 8) / 2 + 1;
  local_58 = *param_3 - iVar2;
  local_54 = param_3[1] - iVar2;
  local_50 = iVar2 * 2 + -1 + local_58;
  local_4c = iVar2 * 2 + -1 + local_54;
  QPainter::drawEllipse((QRect *)param_2);
                    /* WARNING: Could not recover jumptable at 0x00014001dbc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QPainter::restore();
  return;
}

