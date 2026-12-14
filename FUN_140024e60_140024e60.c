// FUN_140024e60 @ 140024e60

void FUN_140024e60(longlong param_1)

{
  char *pcVar1;
  QString *pQVar2;
  longlong lVar3;
  int iVar4;
  longlong local_98;
  undefined *local_90;
  longlong local_88;
  undefined1 local_80;
  char local_7f;
  int *local_78 [4];
  int *local_58 [5];
  
  if ((*(longlong *)(param_1 + 0x28) != 0) &&
     (local_88 = *(longlong *)(param_1 + 0x50), local_88 != 0)) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x18);
    iVar4 = 100;
    if (lVar3 != 0) {
      iVar4 = *(int *)(lVar3 + 0x34);
    }
    local_80 = QObject::blockSignals(SUB81(local_88,0));
    local_7f = '\0';
    QAbstractSlider::setValue((int)*(undefined8 *)(param_1 + 0x50));
    pQVar2 = *(QString **)(param_1 + 0x58);
    lVar3 = 0;
    do {
      local_98 = lVar3 + 1;
      pcVar1 = &DAT_140059d87 + lVar3;
      lVar3 = local_98;
    } while (*pcVar1 != '\0');
    local_90 = &DAT_140059d86;
    QString::fromUtf8(local_58,&local_98);
    QString::arg(local_78,local_58,(longlong)iVar4,0,10,0x20);
    QLabel::setText(pQVar2);
    if (local_78[0] != (int *)0x0) {
      LOCK();
      *local_78[0] = *local_78[0] + -1;
      UNLOCK();
      if (*local_78[0] == 0) {
        free(local_78[0]);
      }
    }
    if (local_58[0] != (int *)0x0) {
      LOCK();
      *local_58[0] = *local_58[0] + -1;
      UNLOCK();
      if (*local_58[0] == 0) {
        free(local_58[0]);
      }
    }
    if ((local_88 != 0) && (local_7f == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x000140024fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      QObject::blockSignals(SUB81(local_88,0));
      return;
    }
  }
  return;
}

