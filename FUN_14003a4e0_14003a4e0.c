// FUN_14003a4e0 @ 14003a4e0

undefined8 * FUN_14003a4e0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined *local_78;
  undefined8 local_70;
  int *local_68 [4];
  int *local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  pvVar3 = (void *)QRandomGenerator64::global();
  iVar2 = QRandomGenerator::_fillRange(pvVar3,0);
  QString::number((ulonglong)local_68,iVar2);
  local_40 = param_2[1];
  local_48 = (int *)*param_2;
  local_38 = param_2[2];
  if (local_48 != (int *)0x0) {
    LOCK();
    *local_48 = *local_48 + 1;
    UNLOCK();
  }
  local_70 = 1;
  local_78 = &DAT_14005ad06;
  QString::append((QString *)&local_48,&local_78);
  puVar4 = (undefined8 *)QString::append((QString *)&local_48);
  uVar1 = *puVar4;
  *puVar4 = 0;
  *param_1 = uVar1;
  uVar1 = puVar4[1];
  puVar4[1] = 0;
  param_1[1] = uVar1;
  uVar1 = puVar4[2];
  puVar4[2] = 0;
  param_1[2] = uVar1;
  if (local_48 != (int *)0x0) {
    LOCK();
    *local_48 = *local_48 + -1;
    UNLOCK();
    if (*local_48 == 0) {
      free(local_48);
    }
  }
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
      return param_1;
    }
  }
  return param_1;
}

