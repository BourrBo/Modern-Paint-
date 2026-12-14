// FUN_140015a80 @ 140015a80

void FUN_140015a80(longlong param_1,longlong param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  QCursor *pQVar4;
  QString *pQVar5;
  longlong lVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong local_98;
  undefined *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  int *local_68;
  undefined8 local_60;
  
  lVar9 = *(longlong *)(param_1 + 0x60);
  if (lVar9 == 0) {
    return;
  }
  if (*(longlong *)(lVar9 + 0x18) == 0) {
    return;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  uVar3 = *(undefined8 *)(param_2 + 8);
  lVar10 = lVar9 + 0x10;
  lVar6 = *(longlong *)(lVar9 + 0x18);
  do {
    while( true ) {
      lVar11 = lVar6;
      local_78 = *(undefined8 *)(lVar11 + 0x30);
      local_70 = *(undefined8 *)(lVar11 + 0x28);
      local_88 = uVar2;
      local_80 = uVar3;
      iVar7 = QtPrivate::compareStrings(&local_78,&local_88,1);
      plVar8 = (longlong *)(lVar11 + 0x18);
      if (-1 < iVar7) break;
      lVar11 = lVar10;
      lVar6 = *plVar8;
      if (*plVar8 == 0) goto LAB_140015b29;
    }
    lVar10 = lVar11;
    lVar6 = *(longlong *)(lVar11 + 0x10);
  } while (*(longlong *)(lVar11 + 0x10) != 0);
LAB_140015b29:
  if (lVar9 + 0x10 == lVar11) {
    return;
  }
  local_88 = *(undefined8 *)(lVar11 + 0x30);
  local_80 = *(undefined8 *)(lVar11 + 0x28);
  local_78 = uVar2;
  local_70 = uVar3;
  iVar7 = QtPrivate::compareStrings(&local_78,&local_88,1);
  if (-1 < iVar7) {
    plVar8 = (longlong *)FUN_140021df0(param_1 + 0x60,param_2);
    plVar8 = (longlong *)*plVar8;
    *(longlong **)(param_1 + 0x68) = plVar8;
    lVar9 = *plVar8;
    plVar8[4] = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18);
    local_68 = *(int **)(*(longlong *)(param_1 + 0x38) + 0x28);
    local_60 = *(undefined8 *)(*(longlong *)(param_1 + 0x38) + 0x30);
    if (*(code **)(lVar9 + 0x28) == FUN_140011280) {
      *(int **)((longlong)plVar8 + 0xc) = local_68;
      *(undefined4 *)((longlong)plVar8 + 0x14) = (undefined4)local_60;
      local_60._4_2_ = (undefined2)((ulonglong)local_60 >> 0x20);
      *(undefined2 *)(plVar8 + 3) = local_60._4_2_;
    }
    else {
      (**(code **)(lVar9 + 0x28))(plVar8,&local_68);
      plVar8 = *(longlong **)(param_1 + 0x68);
      lVar9 = *plVar8;
    }
    pQVar4 = *(QCursor **)(param_1 + 0x28);
    plVar8[7] = *(longlong *)(param_1 + 0x58);
    *(longlong **)(pQVar4 + 0x30) = plVar8;
    (**(code **)(lVar9 + 0x30))((QCursor *)&local_68,plVar8);
    QWidget::setCursor(pQVar4);
    QCursor::~QCursor((QCursor *)&local_68);
    lVar9 = *(longlong *)(param_1 + 0x68);
    lVar10 = *(longlong *)(param_1 + 0x48);
    *(longlong *)(lVar10 + 0x28) = lVar9;
    if ((lVar9 == 0) ||
       (lVar9 = __dynamic_cast(lVar9,PTR_PTR_140062b80,PTR_PTR_140062b90,0), lVar9 == 0)) {
      (**(code **)(**(longlong **)(lVar10 + 0x50) + 0x68))(*(longlong **)(lVar10 + 0x50),0);
    }
    else {
      (**(code **)(**(longlong **)(lVar10 + 0x50) + 0x68))(*(longlong **)(lVar10 + 0x50),1);
      QComboBox::setCurrentIndex((int)*(undefined8 *)(lVar10 + 0x58));
    }
    if (*(longlong *)(lVar10 + 0x28) != 0) {
      QAbstractSlider::setValue((int)*(undefined8 *)(lVar10 + 0x30));
      QAbstractSlider::setValue((int)*(undefined8 *)(lVar10 + 0x38));
    }
    pQVar5 = *(QString **)(param_1 + 0x70);
    lVar9 = 0;
    do {
      local_98 = lVar9 + 1;
      pcVar1 = &DAT_140058af1 + lVar9;
      lVar9 = local_98;
    } while (*pcVar1 != '\0');
    local_90 = &DAT_140058af0;
    QString::fromUtf8((QCursor *)&local_68,&local_98);
    QString::append((QString *)&local_68);
    QLabel::setText(pQVar5);
    if (local_68 != (int *)0x0) {
      LOCK();
      *local_68 = *local_68 + -1;
      UNLOCK();
      if (*local_68 == 0) {
        free(local_68);
      }
    }
    return;
  }
  return;
}

