// FUN_14001fba0 @ 14001fba0

void FUN_14001fba0(longlong param_1)

{
  double dVar1;
  
  dVar1 = DAT_140059c68;
  *(ushort *)(param_1 + 0xc0) = *(ushort *)(param_1 + 0xc0) & 0xfc00;
  *(double *)(param_1 + 0x78) = dVar1;
  *(double *)(param_1 + 0x98) = dVar1;
  *(double *)(param_1 + 0xb8) = dVar1;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  QTransform::translate(dVar1,(double)*(int *)(param_1 + 0xf0) + *(double *)(param_1 + 0xe0));
  dVar1 = (double)QTransform::rotate(param_1 + 0x78,*(undefined8 *)(param_1 + 200),2);
  dVar1 = (double)QTransform::scale(dVar1,*(double *)(param_1 + 0xd0));
                    /* WARNING: Could not recover jumptable at 0x00014001fca9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QTransform::translate(dVar1,(double)-*(int *)(param_1 + 0xf0));
  return;
}

