// FUN_140025010 @ 140025010

void FUN_140025010(QObject *param_1,int param_2)

{
  char *pcVar1;
  QString *pQVar2;
  QMetaObject *pQVar3;
  longlong lVar4;
  longlong local_78;
  undefined *local_70;
  int *local_68 [4];
  int *local_48 [4];
  
  pQVar2 = *(QString **)(param_1 + 0x48);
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
      lVar4 = *(longlong *)(param_1 + 0x28);
      pQVar3 = (QMetaObject *)PTR_DAT_140062990;
      goto joined_r0x0001400250f2;
    }
  }
  lVar4 = *(longlong *)(param_1 + 0x28);
  pQVar3 = (QMetaObject *)PTR_DAT_140062990;
joined_r0x0001400250f2:
  if (lVar4 != 0) {
    PTR_DAT_140062990 = pQVar3;
    *(int *)(lVar4 + 0x1c) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0001400250d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QMetaObject::activate(param_1,pQVar3,0,(void **)0x0);
    return;
  }
  PTR_DAT_140062990 = pQVar3;
  return;
}

