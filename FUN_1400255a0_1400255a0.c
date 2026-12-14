// FUN_1400255a0 @ 1400255a0

void FUN_1400255a0(int param_1,void *param_2,undefined8 param_3,longlong param_4)

{
  char cVar1;
  QIcon *pQVar2;
  QString *pQVar3;
  longlong lVar4;
  longlong lVar5;
  longlong local_68;
  char *local_60;
  int *local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      operator_delete(param_2,0x30);
      return;
    }
  }
  else if (param_1 == 1) {
    pQVar2 = *(QIcon **)((longlong)param_2 + 0x18);
    cVar1 = **(char **)(param_4 + 8);
    *(char *)(*(longlong *)((longlong)param_2 + 0x28) + 0x30) = cVar1;
    FUN_140025140((QIcon *)&local_58,cVar1);
    QAbstractButton::setIcon(pQVar2);
    QIcon::~QIcon((QIcon *)&local_58);
    pQVar3 = *(QString **)((longlong)param_2 + 0x18);
    local_60 = "Hide layer";
    if (cVar1 == '\0') {
      local_60 = "Show layer";
    }
    local_68 = 0;
    do {
      local_68 = local_68 + 1;
    } while (local_60[local_68] != '\0');
    QString::fromUtf8((QIcon *)&local_58,&local_68);
    QWidget::setToolTip(pQVar3);
    if (local_58 != (int *)0x0) {
      LOCK();
      *local_58 = *local_58 + -1;
      UNLOCK();
      if (*local_58 == 0) {
        free(local_58);
      }
    }
    pQVar3 = *(QString **)((longlong)param_2 + 0x20);
    if (cVar1 == '\0') {
      lVar5 = 0;
      do {
        local_68 = lVar5 + 1;
        lVar4 = lVar5 + 1;
        lVar5 = local_68;
      } while ("color: #7a8694; font-style: italic;"[lVar4] != '\0');
      local_60 = "color: #7a8694; font-style: italic;";
      QString::fromUtf8((QIcon *)&local_58,&local_68);
    }
    else {
      local_58 = (int *)0x0;
      local_50 = 0;
      local_48 = 0;
    }
    QWidget::setStyleSheet(pQVar3);
    if (local_58 != (int *)0x0) {
      LOCK();
      *local_58 = *local_58 + -1;
      UNLOCK();
      if (*local_58 == 0) {
        free(local_58);
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0001400256d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QMetaObject::activate
              (*(QObject **)((longlong)param_2 + 0x10),(QMetaObject *)PTR_DAT_140062770,0,
               (void **)0x0);
    return;
  }
  return;
}

