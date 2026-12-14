// FUN_14001d770 @ 14001d770

void FUN_14001d770(longlong param_1,QPen *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  QPen local_60 [8];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  
  uVar1 = *(int *)(param_1 + 0x44) - 2;
  QPainter::save();
  QPainter::setRenderHint(param_2,1,1);
  QPainter::setBrush(param_2,0);
  QBrush::QBrush((QBrush *)&local_58,3,1);
  QPen::QPen(local_60,(QBrush *)&local_58,0,1,0x10,0x40);
  QPainter::setPen(param_2);
  QPen::~QPen(local_60);
  QBrush::~QBrush((QBrush *)&local_58);
  iVar3 = *(int *)(param_1 + 8);
  iVar4 = (int)(QBrush *)&local_58;
  local_58 = iVar3 / 2;
  if (uVar1 < 2) {
    local_54 = param_3[1] + -local_58;
    local_58 = -local_58 + *param_3;
    local_50 = iVar3 + -1 + local_58;
    local_4c = iVar3 + -1 + local_54;
    QPainter::drawRects((QRect *)param_2,iVar4);
  }
  else {
    uVar2 = iVar3 - (iVar3 >> 0x1f) & 0xfffffffe;
    local_54 = param_3[1] - local_58;
    local_58 = *param_3 - local_58;
    local_50 = (uVar2 - 1) + local_58;
    local_4c = (uVar2 - 1) + local_54;
    QPainter::drawEllipse((QRect *)param_2);
  }
  QBrush::QBrush((QBrush *)&local_58,2,1);
  QPen::QPen(local_60,(QBrush *)&local_58,0,2,0x10,0x40);
  QPainter::setPen(param_2);
  QPen::~QPen(local_60);
  QBrush::~QBrush((QBrush *)&local_58);
  if (uVar1 < 2) {
    iVar3 = *(int *)(param_1 + 8);
    local_54 = param_3[1] + -(iVar3 / 2) + -1;
    local_58 = -(iVar3 / 2) + *param_3 + -1;
    local_50 = iVar3 + 1 + local_58;
    local_4c = iVar3 + 1 + local_54;
    QPainter::drawRects((QRect *)param_2,iVar4);
  }
  else {
    iVar3 = *(int *)(param_1 + 8) / 2 + 1;
    local_58 = *param_3 - iVar3;
    local_54 = param_3[1] - iVar3;
    local_50 = iVar3 * 2 + -1 + local_58;
    local_4c = iVar3 * 2 + -1 + local_54;
    QPainter::drawEllipse((QRect *)param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x00014001d933. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QPainter::restore();
  return;
}

