// FUN_140039fd0 @ 140039fd0

undefined8 * FUN_140039fd0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  int *local_b8 [4];
  int *local_98;
  undefined8 local_90;
  undefined8 local_88;
  int *local_78 [4];
  int *local_58 [5];
  
  QByteArray::QByteArray((QByteArray *)local_b8,"#7x!z",-1);
  QByteArray::QByteArray((QByteArray *)local_78,"::v1",-1);
  QByteArray::QByteArray((QByteArray *)local_58,"MP$RtCache",-1);
  puVar2 = (undefined8 *)QByteArray::append((QByteArray *)local_58);
  local_98 = (int *)*puVar2;
  *puVar2 = 0;
  local_90 = puVar2[1];
  puVar2[1] = 0;
  local_88 = puVar2[2];
  puVar2[2] = 0;
  puVar2 = (undefined8 *)QByteArray::append((QByteArray *)&local_98);
  uVar1 = *puVar2;
  *puVar2 = 0;
  *param_1 = uVar1;
  uVar1 = puVar2[1];
  puVar2[1] = 0;
  param_1[1] = uVar1;
  uVar1 = puVar2[2];
  puVar2[2] = 0;
  param_1[2] = uVar1;
  if (local_98 != (int *)0x0) {
    LOCK();
    *local_98 = *local_98 + -1;
    UNLOCK();
    if (*local_98 == 0) {
      free(local_98);
    }
  }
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
  if (local_b8[0] != (int *)0x0) {
    LOCK();
    *local_b8[0] = *local_b8[0] + -1;
    UNLOCK();
    if (*local_b8[0] == 0) {
      free(local_b8[0]);
    }
  }
  return param_1;
}

