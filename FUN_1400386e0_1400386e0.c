// FUN_1400386e0 @ 1400386e0

undefined8 FUN_1400386e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_c8;
  undefined8 local_c0;
  int *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  int *local_98 [4];
  int *local_78;
  undefined8 local_70;
  undefined8 local_68;
  int *local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_58 = (int *)*param_2;
  local_50 = param_2[1];
  local_48 = param_2[2];
  if (local_58 != (int *)0x0) {
    LOCK();
    *local_58 = *local_58 + 1;
    UNLOCK();
  }
  QString::append((QString *)&local_58);
  QString::toUtf8_helper((QString *)&local_78);
  local_c8 = local_68;
  local_c0 = local_70;
  QCryptographicHash::hash(local_98,&local_c8,4);
  QByteArray::toHex((char)&local_b8);
  local_c8 = local_a8;
  local_c0 = local_b0;
  QString::fromLatin1(param_1,&local_c8);
  if (local_b8 != (int *)0x0) {
    LOCK();
    *local_b8 = *local_b8 + -1;
    UNLOCK();
    if (*local_b8 == 0) {
      free(local_b8);
    }
  }
  if (local_98[0] != (int *)0x0) {
    LOCK();
    *local_98[0] = *local_98[0] + -1;
    UNLOCK();
    if (*local_98[0] == 0) {
      free(local_98[0]);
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
  return param_1;
}

