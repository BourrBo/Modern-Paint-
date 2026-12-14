// FUN_140023a70 @ 140023a70

void FUN_140023a70(QObject *param_1)

{
  QString *pQVar1;
  int *piVar2;
  int *local_c8 [2];
  longlong local_b8;
  int *local_a8 [4];
  undefined *local_88 [2];
  undefined *local_78;
  int *local_48 [4];
  
  FUN_1400183f0((undefined8 *)local_c8,param_1);
  FUN_14002b0e0((QString *)local_88,param_1);
  if (local_b8 != 0) {
    QString::operator=((QString *)local_48,(QString *)local_c8);
  }
  QDialog::exec();
  pQVar1 = *(QString **)(param_1 + 0x88);
  piVar2 = (int *)FUN_14002cde0();
  FUN_14002c7d0(local_a8,piVar2);
  QLabel::setText(pQVar1);
  if (local_a8[0] != (int *)0x0) {
    LOCK();
    *local_a8[0] = *local_a8[0] + -1;
    UNLOCK();
    if (*local_a8[0] == 0) {
      free(local_a8[0]);
    }
  }
  local_88[0] = PTR_DAT_140062c00 + 0x10;
  local_78 = PTR_DAT_140062c00 + 0x1e8;
  if (local_48[0] != (int *)0x0) {
    LOCK();
    *local_48[0] = *local_48[0] + -1;
    UNLOCK();
    if (*local_48[0] == 0) {
      free(local_48[0]);
    }
  }
  QDialog::~QDialog((QDialog *)local_88);
  if (local_c8[0] != (int *)0x0) {
    LOCK();
    *local_c8[0] = *local_c8[0] + -1;
    UNLOCK();
    if (*local_c8[0] == 0) {
      free(local_c8[0]);
    }
  }
  return;
}

