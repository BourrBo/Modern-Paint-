// FUN_14001e7a0 @ 14001e7a0

void FUN_14001e7a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_140059a58;
  if (param_1[0xc] != 0) {
    QTimer::stop();
    if ((longlong *)param_1[0xc] != (longlong *)0x0) {
      (**(code **)(*(longlong *)param_1[0xc] + 0x20))();
    }
  }
  operator_delete(param_1,0x68);
  return;
}

