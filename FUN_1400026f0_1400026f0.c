// FUN_1400026f0 @ 1400026f0

void FUN_1400026f0(QDialog *param_1)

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
    }
  }
  QDialog::~QDialog(param_1);
  operator_delete(param_1,0x58);
  return;
}

