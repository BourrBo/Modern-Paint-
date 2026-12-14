// FUN_14001e750 @ 14001e750

void FUN_14001e750(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_140059a58;
  if (param_1[0xc] != 0) {
    QTimer::stop();
    if ((longlong *)param_1[0xc] != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00014001e786. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)param_1[0xc] + 0x20))();
      return;
    }
  }
  return;
}

