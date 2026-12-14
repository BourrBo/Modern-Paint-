// FUN_14002b0e0 @ 14002b0e0

void FUN_14002b0e0(QString *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined *puVar2;
  longlong lVar3;
  longlong local_48;
  char *local_40;
  int *local_38 [4];
  
  QDialog::QDialog((QDialog *)param_1,param_2,0);
  puVar2 = PTR_DAT_140062c00;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)param_1 = puVar2 + 0x10;
  *(undefined **)(param_1 + 0x10) = puVar2 + 0x1e8;
  lVar3 = 0;
  do {
    local_48 = lVar3 + 1;
    lVar1 = lVar3 + 1;
    lVar3 = local_48;
  } while ("Purchase License - Modern Paint"[lVar1] != '\0');
  local_40 = "Purchase License - Modern Paint";
  QString::fromUtf8(local_38,&local_48);
  QWidget::setWindowTitle(param_1);
  if (local_38[0] != (int *)0x0) {
    LOCK();
    *local_38[0] = *local_38[0] + -1;
    UNLOCK();
    if (*local_38[0] == 0) {
      free(local_38[0]);
    }
  }
  QWidget::setMinimumSize((int)param_1,700);
  FUN_140025890((QWidget *)param_1);
  FUN_1400271a0((longlong)param_1);
  return;
}

