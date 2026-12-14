// FUN_140024d20 @ 140024d20

void FUN_140024d20(QObject *param_1,int param_2)

{
  char *pcVar1;
  QString *pQVar2;
  undefined *puVar3;
  longlong lVar4;
  longlong local_78;
  undefined *local_70;
  int *local_68 [4];
  int *local_48 [4];
  
  pQVar2 = *(QString **)(param_1 + 0x58);
  lVar4 = 0;
  do {
    local_78 = lVar4 + 1;
    pcVar1 = &DAT_140059d87 + lVar4;
    lVar4 = local_78;
  } while (*pcVar1 != '\0');
  local_70 = &DAT_140059d86;
  QString::fromUtf8(local_48,&local_78);
  QString::arg(local_68,local_48,(longlong)param_2,0,10,0x20);
  QLabel::setText(pQVar2);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  if (local_48[0] != (int *)0x0) {
    LOCK();
    *local_48[0] = *local_48[0] + -1;
    UNLOCK();
    if (*local_48[0] == 0) {
      free(local_48[0]);
    }
  }
  puVar3 = PTR_DAT_140062770;
  if ((*(longlong *)(param_1 + 0x28) != 0) &&
     (lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x18), lVar4 != 0)) {
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (100 < param_2) {
      param_2 = 100;
    }
    *(int *)(lVar4 + 0x34) = param_2;
                    /* WARNING: Could not recover jumptable at 0x000140024e04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QMetaObject::activate(param_1,(QMetaObject *)puVar3,0,(void **)0x0);
    return;
  }
  return;
}

