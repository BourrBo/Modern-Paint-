// FUN_14001c280 @ 14001c280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14001c280(longlong param_1,longlong param_2)

{
  double dVar1;
  undefined8 local_38;
  undefined8 local_30;
  
  if ((*(byte *)(param_2 + 0x23) & 4) == 0) {
    return;
  }
  dVar1 = (double)*(int *)(param_2 + 0x5c) / _DAT_140059c80;
  QEventPoint::position();
  if (dVar1 <= _DAT_140059c58) {
    dVar1 = *(double *)(param_1 + 0x38) / DAT_140059c88;
  }
  else {
    dVar1 = DAT_140059c88 * *(double *)(param_1 + 0x38);
  }
  FUN_140049ce0(param_1,dVar1,
                (int)(local_38 + (double)((ulonglong)local_38 & DAT_140059c50 | DAT_140059c70)),
                (int)(local_30 + (double)((ulonglong)local_30 & DAT_140059c50 | DAT_140059c70)));
  *(undefined1 *)(param_2 + 0xc) = 1;
  return;
}

