// FUN_1400297c0 @ 1400297c0

void FUN_1400297c0(QObject *param_1,longlong param_2)

{
  QString *this;
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong local_d8;
  char *local_d0;
  char local_b9;
  int *local_b8 [4];
  int *local_98;
  undefined8 local_90;
  undefined8 local_88;
  int *local_78 [4];
  int *local_58 [2];
  longlong local_48;
  
  if ((*(longlong *)(param_1 + 0x28) != 0) && (param_2 != 0)) {
    iVar2 = QListWidget::row(*(QListWidgetItem **)(param_1 + 0x30));
    lVar3 = **(longlong **)(param_1 + 0x28);
    uVar4 = (*(longlong **)(param_1 + 0x28))[1] - lVar3 >> 3;
    iVar2 = ((int)uVar4 + -1) - iVar2;
    if ((-1 < iVar2) &&
       (((ulonglong)(longlong)iVar2 < uVar4 &&
        (this = *(QString **)(lVar3 + (longlong)iVar2 * 8), this != (QString *)0x0)))) {
      local_90 = *(undefined8 *)(this + 8);
      local_b9 = '\0';
      local_98 = *(int **)this;
      local_88 = *(undefined8 *)(this + 0x10);
      if (local_98 != (int *)0x0) {
        LOCK();
        *local_98 = *local_98 + 1;
        UNLOCK();
      }
      lVar3 = 0;
      do {
        local_d8 = lVar3 + 1;
        lVar1 = lVar3 + 1;
        lVar3 = local_d8;
      } while ("Layer name:"[lVar1] != '\0');
      local_d0 = "Layer name:";
      QString::fromUtf8(local_78,&local_d8);
      lVar3 = 0;
      do {
        local_d8 = lVar3 + 1;
        lVar1 = lVar3 + 1;
        lVar3 = local_d8;
      } while ("Rename Layer"[lVar1] != '\0');
      local_d0 = "Rename Layer";
      QString::fromUtf8((QString *)local_58,&local_d8);
      QInputDialog::getText(local_b8,param_1,(QString *)local_58,local_78,0,&local_98,&local_b9,0,0)
      ;
      if (local_58[0] != (int *)0x0) {
        LOCK();
        *local_58[0] = *local_58[0] + -1;
        UNLOCK();
        if (*local_58[0] == 0) {
          free(local_58[0]);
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
      if (local_98 != (int *)0x0) {
        LOCK();
        *local_98 = *local_98 + -1;
        UNLOCK();
        if (*local_98 == 0) {
          free(local_98);
        }
      }
      if (local_b9 != '\0') {
        QString::trimmed_helper((QString *)local_58);
        if (local_58[0] != (int *)0x0) {
          LOCK();
          *local_58[0] = *local_58[0] + -1;
          UNLOCK();
          if (*local_58[0] == 0) {
            free(local_58[0]);
          }
        }
        if (local_48 != 0) {
          QString::trimmed_helper((QString *)local_58);
          QString::operator=(this,(QString *)local_58);
          if (local_58[0] != (int *)0x0) {
            LOCK();
            *local_58[0] = *local_58[0] + -1;
            UNLOCK();
            if (*local_58[0] == 0) {
              free(local_58[0]);
            }
          }
          FUN_140028630((longlong)param_1);
          QMetaObject::activate(param_1,(QMetaObject *)PTR_DAT_140062770,0,(void **)0x0);
        }
      }
      if (local_b8[0] != (int *)0x0) {
        LOCK();
        *local_b8[0] = *local_b8[0] + -1;
        UNLOCK();
        if (*local_b8[0] == 0) {
          free(local_b8[0]);
        }
      }
    }
  }
  return;
}

