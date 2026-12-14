// FUN_140024bf0 @ 140024bf0

void FUN_140024bf0(QObject *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_58;
  char *local_50;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined2 local_3c;
  int *local_38;
  QObject *local_30;
  
  lVar2 = 0;
  do {
    local_58 = lVar2 + 1;
    lVar1 = lVar2 + 1;
    lVar2 = local_58;
  } while ("Choose Secondary Color"[lVar1] != '\0');
  local_50 = "Choose Secondary Color";
  QString::fromUtf8(&local_38,&local_58);
  QColorDialog::getColor(&local_48,param_1 + 0x38,param_1,&local_38,0);
  if (local_38 != (int *)0x0) {
    LOCK();
    *local_38 = *local_38 + -1;
    UNLOCK();
    if (*local_38 == 0) {
      free(local_38);
    }
  }
  if (local_48 != 0) {
    *(ulonglong *)(param_1 + 0x38) = CONCAT44(uStack_44,local_48);
    *(undefined4 *)(param_1 + 0x40) = local_40;
    *(undefined2 *)(param_1 + 0x44) = local_3c;
    FUN_140024870((longlong)param_1);
    local_38 = (int *)0x0;
    local_30 = param_1 + 0x38;
    QMetaObject::activate(param_1,(QMetaObject *)PTR_DAT_140062740,1,&local_38);
    return;
  }
  return;
}

