// FUN_140002750 @ 140002750

void FUN_140002750(undefined8 *param_1)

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
                    /* WARNING: Could not recover jumptable at 0x0001400027a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      QDialog::~QDialog((QDialog *)(param_1 + -2));
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140002784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QDialog::~QDialog((QDialog *)(param_1 + -2));
  return;
}

