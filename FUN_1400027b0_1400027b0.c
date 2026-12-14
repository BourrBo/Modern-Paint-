// FUN_1400027b0 @ 1400027b0

void FUN_1400027b0(undefined8 *param_1)

{
  int *piVar1;
  
  param_1[-2] = &PTR_FUN_140057330;
  *param_1 = &PTR_FUN_140057508;
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      free((void *)param_1[6]);
    }
  }
  QDialog::~QDialog((QDialog *)(param_1 + -2));
  operator_delete((QDialog *)(param_1 + -2),0x58);
  return;
}

