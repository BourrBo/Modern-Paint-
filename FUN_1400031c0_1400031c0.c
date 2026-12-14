// FUN_1400031c0 @ 1400031c0

undefined8 * FUN_1400031c0(undefined8 *param_1,char *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int *local_38 [4];
  
  QByteArray::QByteArray((QByteArray *)local_38,param_2,-1);
  puVar4 = (undefined8 *)QByteArray::append((QByteArray *)local_38);
  piVar1 = (int *)*puVar4;
  uVar2 = puVar4[1];
  uVar3 = puVar4[2];
  *param_1 = piVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  if (local_38[0] != (int *)0x0) {
    LOCK();
    *local_38[0] = *local_38[0] + -1;
    UNLOCK();
    if (*local_38[0] == 0) {
      free(local_38[0]);
      return param_1;
    }
  }
  return param_1;
}

