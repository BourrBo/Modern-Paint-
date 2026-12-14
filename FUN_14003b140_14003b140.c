// FUN_14003b140 @ 14003b140

undefined8 FUN_14003b140(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  int *local_78;
  longlong local_70;
  undefined8 local_68;
  int *local_58;
  longlong local_50;
  longlong local_48;
  
  FUN_140039fd0(&local_58);
  QByteArray::QByteArray((QByteArray *)&local_78,*(longlong *)(param_2 + 0x10),'\0');
  if (0 < *(longlong *)(param_2 + 0x10)) {
    lVar3 = 0;
    do {
      bVar1 = *(byte *)(local_50 + lVar3 % local_48);
      bVar2 = *(byte *)(*(longlong *)(param_2 + 8) + lVar3);
      if ((local_78 == (int *)0x0) || (1 < *local_78)) {
        QByteArray::reallocData((QByteArray *)&local_78,local_68,1);
      }
      *(byte *)(local_70 + lVar3) = bVar1 ^ bVar2;
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(longlong *)(param_2 + 0x10));
  }
  QByteArray::toBase64(param_1,(QByteArray *)&local_78,0);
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

