// FUN_140029fa0 @ 140029fa0

void FUN_140029fa0(QObject *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  QListWidgetItem *pQVar3;
  int iVar4;
  QString *pQVar5;
  longlong lVar6;
  undefined8 *puVar7;
  int iVar8;
  char *local_a8;
  longlong local_a0;
  longlong local_98;
  char *local_90;
  int *local_88 [4];
  int *local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  lVar6 = (*(longlong **)(param_1 + 0x28))[1];
  lVar1 = **(longlong **)(param_1 + 0x28);
  iVar4 = QListWidget::currentRow();
  iVar4 = ((int)(lVar6 - lVar1 >> 3) + -1) - iVar4;
  if (-1 < iVar4) {
    plVar2 = *(longlong **)(param_1 + 0x28);
    if ((ulonglong)(longlong)iVar4 < (ulonglong)(plVar2[1] - *plVar2 >> 3)) {
      plVar2[3] = *(longlong *)(*plVar2 + (longlong)iVar4 * 8);
    }
  }
  iVar8 = 0;
  iVar4 = QListWidget::count();
  if (0 < iVar4) {
    do {
      pQVar3 = *(QListWidgetItem **)(param_1 + 0x30);
      QListWidget::item((int)pQVar3);
      pQVar5 = (QString *)QListWidget::itemWidget(pQVar3);
      if (pQVar5 != (QString *)0x0) {
        iVar4 = QListWidget::currentRow();
        lVar6 = 0;
        if (iVar8 == iVar4) {
          do {
            local_98 = lVar6 + 1;
            lVar1 = lVar6 + 1;
            lVar6 = local_98;
          } while ("QWidget#layerRow { background-color: rgba(31, 111, 235, 45); border-radius: 8px; }"
                   [lVar1] != '\0');
          local_90 = 
          "QWidget#layerRow { background-color: rgba(31, 111, 235, 45); border-radius: 8px; }";
          QString::fromUtf8(local_88,&local_98);
        }
        else {
          do {
            local_98 = lVar6 + 1;
            lVar1 = lVar6 + 1;
            lVar6 = local_98;
          } while ("QWidget#layerRow { background-color: transparent; }"[lVar1] != '\0');
          local_90 = "QWidget#layerRow { background-color: transparent; }";
          QString::fromUtf8(local_88,&local_98);
        }
        lVar6 = 0;
        do {
          local_a0 = lVar6 + 1;
          lVar1 = lVar6 + 1;
          lVar6 = local_a0;
        } while (" QToolButton { padding: 0px; margin: 0px; }"[lVar1] != '\0');
        local_a8 = " QToolButton { padding: 0px; margin: 0px; }";
        puVar7 = (undefined8 *)QString::append(local_88,&local_a8);
        local_68 = (int *)*puVar7;
        *puVar7 = 0;
        local_60 = puVar7[1];
        puVar7[1] = 0;
        local_58 = puVar7[2];
        puVar7[2] = 0;
        QWidget::setStyleSheet(pQVar5);
        if (local_68 != (int *)0x0) {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            free(local_68);
          }
        }
        if (local_88[0] != (int *)0x0) {
          LOCK();
          *local_88[0] = *local_88[0] + -1;
          UNLOCK();
          if (*local_88[0] == 0) {
            free(local_88[0]);
          }
        }
      }
      iVar8 = iVar8 + 1;
      iVar4 = QListWidget::count();
    } while (iVar8 < iVar4);
  }
  FUN_140024e60((longlong)param_1);
                    /* WARNING: Could not recover jumptable at 0x00014002a17c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QMetaObject::activate(param_1,(QMetaObject *)PTR_DAT_140062770,0,(void **)0x0);
  return;
}

