// FUN_14003a190 @ 14003a190

undefined8 * FUN_14003a190(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_e8;
  undefined8 local_e0;
  int *local_d8;
  QChar *local_d0;
  ulonglong local_c8;
  int *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  int *local_98;
  QChar *local_90;
  ulonglong local_88;
  int *local_78;
  undefined *local_70;
  undefined8 local_68;
  int *local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  QString::toLower_helper((QString *)&local_58);
  QString::toUtf8_helper((QString *)&local_78);
  local_e8 = local_68;
  local_e0 = local_70;
  QCryptographicHash::hash((QString *)&local_98,&local_e8,4);
  QByteArray::toHex((char)&local_b8);
  local_e8 = local_a8;
  local_e0 = local_b0;
  QString::fromLatin1(&local_d8,&local_e8);
  if (local_b8 != (int *)0x0) {
    LOCK();
    *local_b8 = *local_b8 + -1;
    UNLOCK();
    if (*local_b8 == 0) {
      free(local_b8);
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
  if (local_78 != (int *)0x0) {
    LOCK();
    *local_78 = *local_78 + -1;
    UNLOCK();
    if (*local_78 == 0) {
      free(local_78);
    }
  }
  if (local_58 != (int *)0x0) {
    LOCK();
    *local_58 = *local_58 + -1;
    UNLOCK();
    if (*local_58 == 0) {
      free(local_58);
    }
  }
  if (local_c8 < 0x19) {
    local_90 = local_d0;
    local_88 = local_c8;
    local_98 = local_d8;
    if (local_d8 != (int *)0x0) {
      LOCK();
      *local_d8 = *local_d8 + 1;
      UNLOCK();
    }
  }
  else {
    QString::QString((QString *)&local_98,local_d0,0x18);
  }
  local_58 = (int *)0x0;
  local_78 = (int *)0x0;
  local_50 = 0;
  local_70 = &DAT_14005ad00;
  local_48 = 0;
  local_68 = 2;
  puVar2 = (undefined8 *)QString::append((QString *)&local_78);
  uVar1 = *puVar2;
  *puVar2 = 0;
  *param_1 = uVar1;
  uVar1 = puVar2[1];
  puVar2[1] = 0;
  param_1[1] = uVar1;
  uVar1 = puVar2[2];
  puVar2[2] = 0;
  param_1[2] = uVar1;
  if (local_78 != (int *)0x0) {
    LOCK();
    *local_78 = *local_78 + -1;
    UNLOCK();
    if (*local_78 == 0) {
      free(local_78);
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
  if (local_d8 != (int *)0x0) {
    LOCK();
    *local_d8 = *local_d8 + -1;
    UNLOCK();
    if (*local_d8 == 0) {
      free(local_d8);
    }
  }
  return param_1;
}

