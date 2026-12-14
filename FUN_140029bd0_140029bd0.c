// FUN_140029bd0 @ 140029bd0

void FUN_140029bd0(QObject *param_1,int param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong local_98;
  char *local_90;
  int local_88 [4];
  int *local_78 [4];
  int *local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (*(longlong **)(param_1 + 0x28) != (longlong *)0x0) {
    local_58 = (int *)0x0;
    local_50 = 0;
    local_48 = 0;
    puVar3 = FUN_140022e90(*(longlong **)(param_1 + 0x28),&local_58,param_2);
    if (local_58 != (int *)0x0) {
      LOCK();
      *local_58 = *local_58 + -1;
      UNLOCK();
      if (*local_58 == 0) {
        free(local_58);
      }
    }
    if (puVar3 != (undefined *)0x0) {
      if (param_2 == 3) {
        lVar5 = 0;
        do {
          local_98 = lVar5 + 1;
          lVar4 = lVar5 + 1;
          lVar5 = local_98;
        } while ("Fill Layer Color"[lVar4] != '\0');
        local_90 = "Fill Layer Color";
        QString::fromUtf8(&local_58,&local_98);
        QColor::QColor((QColor *)local_78,6);
        QColorDialog::getColor(local_88,(QColor *)local_78,param_1,&local_58,0);
        if (local_58 != (int *)0x0) {
          LOCK();
          *local_58 = *local_58 + -1;
          UNLOCK();
          if (*local_58 == 0) {
            free(local_58);
          }
        }
        if (local_88[0] == 0) {
          plVar1 = *(longlong **)(param_1 + 0x28);
          lVar5 = plVar1[1] - *plVar1 >> 3;
          if (lVar5 != 0) {
            lVar4 = 0;
            do {
              iVar2 = (int)lVar4;
              if (puVar3 == *(undefined **)(*plVar1 + lVar4 * 8)) goto LAB_140029d36;
              lVar4 = lVar4 + 1;
            } while (lVar5 != lVar4);
          }
          iVar2 = -1;
LAB_140029d36:
          FUN_140049880(plVar1,iVar2);
          return;
        }
        QImage::fill((QColor *)(puVar3 + 0x18));
      }
      FUN_140028630((longlong)param_1);
                    /* WARNING: Could not recover jumptable at 0x000140029c6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      QMetaObject::activate(param_1,(QMetaObject *)PTR_DAT_140062770,0,(void **)0x0);
      return;
    }
    lVar5 = 0;
    do {
      local_98 = lVar5 + 1;
      lVar4 = lVar5 + 1;
      lVar5 = local_98;
    } while ("Maximum number of layers reached for this license."[lVar4] != '\0');
    local_90 = "Maximum number of layers reached for this license.";
    QString::fromUtf8(local_78,&local_98);
    lVar5 = 0;
    do {
      local_98 = lVar5 + 1;
      lVar4 = lVar5 + 1;
      lVar5 = local_98;
    } while ("Layer Limit"[lVar4] != '\0');
    local_90 = "Layer Limit";
    QString::fromUtf8(&local_58,&local_98);
    QMessageBox::warning(param_1,&local_58,local_78,0x400,0);
    if (local_58 != (int *)0x0) {
      LOCK();
      *local_58 = *local_58 + -1;
      UNLOCK();
      if (*local_58 == 0) {
        free(local_58);
      }
    }
    if (local_78[0] != (int *)0x0) {
      LOCK();
      *local_78[0] = *local_78[0] + -1;
      UNLOCK();
      if (*local_78[0] == 0) {
        free(local_78[0]);
      }
    }
  }
  return;
}

