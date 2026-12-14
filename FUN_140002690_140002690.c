// FUN_140002690 @ 140002690

void FUN_140002690(QDialog *param_1)

{
  int *piVar1;
  
  *(undefined ***)param_1 = &PTR_FUN_140057330;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140057508;
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      free(*(void **)(param_1 + 0x40));
                    /* WARNING: Could not recover jumptable at 0x0001400026e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      QDialog::~QDialog(param_1);
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001400026c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QDialog::~QDialog(param_1);
  return;
}

