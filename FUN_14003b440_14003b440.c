// FUN_14003b440 @ 14003b440

undefined8 * FUN_14003b440(undefined8 *param_1,undefined8 param_2)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  int *piVar4;
  longlong lVar5;
  int *local_58;
  longlong local_50;
  longlong local_48;
  
  FUN_140039fd0(&local_58);
  QByteArray::fromBase64(param_1,param_2,0);
  if (0 < (longlong)param_1[2]) {
    lVar5 = 0;
    do {
      piVar4 = (int *)*param_1;
      if ((piVar4 == (int *)0x0) || (1 < *piVar4)) {
        QByteArray::reallocData(param_1,param_1[2],1);
        piVar4 = (int *)*param_1;
      }
      lVar3 = param_1[1];
      bVar1 = *(byte *)(local_50 + lVar5 % local_48);
      bVar2 = *(byte *)(lVar3 + lVar5);
      if ((piVar4 == (int *)0x0) || (1 < *piVar4)) {
        QByteArray::reallocData(param_1,param_1[2],1);
        lVar3 = param_1[1];
      }
      *(byte *)(lVar3 + lVar5) = bVar1 ^ bVar2;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (longlong)param_1[2]);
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

